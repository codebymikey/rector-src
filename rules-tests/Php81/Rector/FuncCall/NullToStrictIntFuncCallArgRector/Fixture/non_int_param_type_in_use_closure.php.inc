<?php

namespace Rector\Tests\Php81\Rector\FuncCall\NullToStrictIntFuncCallArgRector\Fixture;

final class NonIntParamTypeInUseClosure
{
    public function run($limit)
    {
        function () use ($limit) {
            preg_split('#t#', 'the subject', $limit);
        };
    }
}

?>
-----
<?php

namespace Rector\Tests\Php81\Rector\FuncCall\NullToStrictIntFuncCallArgRector\Fixture;

final class NonIntParamTypeInUseClosure
{
    public function run($limit)
    {
        function () use ($limit) {
            preg_split('#t#', 'the subject', (int) $limit);
        };
    }
}

?>
