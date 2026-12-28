
/* ==== FUN_00402f3c @ 00402f3c ==== 
 * signature: undefined __register FUN_00402f3c(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00402f3c-00402f50
 */

void FUN_00402f3c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 in_ZF;
  
  FUN_00402f0c(*param_1);
  if (!(bool)in_ZF) {
                    /* WARNING: Could not recover jumptable at 0x00402f49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1);
    return;
  }
  FUN_004028ec();
  return;
}


