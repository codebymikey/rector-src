<?php

namespace Rector\Tests\Php81\Rector\FuncCall\NullToStrictIntFuncCallArgRector\Fixture;

final class PassNull
{
    public function run()
    {
        return preg_split('#t#', 'the subject', null);
    }
}

?>
-----
<?php

namespace Rector\Tests\Php81\Rector\FuncCall\NullToStrictIntFuncCallArgRector\Fixture;

final class PassNull
{
    public function run()
    {
        return preg_split('#t#', 'the subject', -1);
    }
}

?>
