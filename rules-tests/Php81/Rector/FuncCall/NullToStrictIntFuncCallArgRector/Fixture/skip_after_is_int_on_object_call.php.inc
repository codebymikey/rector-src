<?php

namespace Rector\Tests\Php81\Rector\FuncCall\NullToStrictIntFuncCallArgRector\Fixture;

final class SkipAfterIsIntOnObjectCall
{
    public ?int $intNull = -1;
}

$demo = new SkipAfterIsIntOnObjectCall();

if (is_int($demo->intNull) && is_array(preg_split('#t#', 'the subject', $demo->intNull))) {
    echo "success!";
}
