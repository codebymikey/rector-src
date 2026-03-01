<?php

namespace Rector\Tests\Php81\Rector\FuncCall\NullToStrictIntFuncCallArgRector\Fixture;

use PhpParser\Node;
use PhpParser\Node\Scalar\DNumber;
use PhpParser\Node\Scalar\LNumber;

final class SkipIntersectionIntNumeric
{
    /**
     * @param LNumber|DNumber $node
     */
    public function refactor(Node $node)
    {
        $numericValue = $node->value;

        return preg_split('#t#', 'the subject', $numericValue);
    }
}
