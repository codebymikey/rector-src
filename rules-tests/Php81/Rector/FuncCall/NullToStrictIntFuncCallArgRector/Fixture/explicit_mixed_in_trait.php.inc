<?php

namespace Rector\Tests\Php81\Rector\FuncCall\NullToStrictIntFuncCallArgRector\Fixture;

trait ExplicitMixedInTrait
{
    public function setTitle(mixed $limit)
    {
        $this->limit = $limit;
        preg_split('#a#', 'the subject', null);
    }
}

?>
-----
<?php

namespace Rector\Tests\Php81\Rector\FuncCall\NullToStrictIntFuncCallArgRector\Fixture;

trait ExplicitMixedInTrait
{
    public function setTitle(mixed $limit)
    {
        $this->limit = $limit;
        preg_split('#a#', 'the subject', (int) $this->limit);
    }
}

?>
