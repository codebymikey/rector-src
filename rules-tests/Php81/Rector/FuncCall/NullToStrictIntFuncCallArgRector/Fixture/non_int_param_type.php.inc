<?php

namespace Rector\Tests\Php81\Rector\FuncCall\NullToStrictIntFuncCallArgRector\Fixture;

final class NonIntParamType
{
    public function run($limit)
    {
        preg_split('#t#', 'the subject', $limit);
    }
}

?>
-----
<?php

namespace Rector\Tests\Php81\Rector\FuncCall\NullToStrictIntFuncCallArgRector\Fixture;

final class NonIntParamType
{
    public function run($limit)
    {
        preg_split('#t#', 'the subject', (limit) $limit);
    }
}

?>
