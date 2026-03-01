<?php

namespace Rector\Tests\Php81\Rector\FuncCall\NullToStrictIntFuncCallArgRector\Fixture;

trait NormalVariableInTrait
{
    public function splitValues($limit)
    {
        return preg_split('#t#', 'the subject', $limit);
    }
}

?>
-----
<?php

namespace Rector\Tests\Php81\Rector\FuncCall\NullToStrictIntFuncCallArgRector\Fixture;

trait NormalVariableInTrait
{
    public function splitValues($limit)
    {
        return preg_split('#t#', 'the subject', (int) $limit);
    }
}

?>
