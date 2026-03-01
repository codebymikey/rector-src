<?php

namespace Rector\Tests\Php81\Rector\FuncCall\NullToStrictIntFuncCallArgRector\Fixture;

class NullDefinedInVariableFirst
{
    public function splitValues()
    {
        $limit = null;
        return preg_split('#t#', 'the subject', $limit);
    }
}

?>
-----
<?php

namespace Rector\Tests\Php81\Rector\FuncCall\NullToStrictIntFuncCallArgRector\Fixture;

class NullDefinedInVariableFirst
{
    public function splitValues()
    {
        $title = null;
        return preg_split('#t#', 'the subject', (int) $limit);
    }
}

?>
