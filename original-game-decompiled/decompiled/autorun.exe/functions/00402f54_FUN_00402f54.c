
/* ==== FUN_00402f54 @ 00402f54 ==== 
 * signature: undefined4 __register FUN_00402f54(int * param_1, undefined4 param_2)
 * body: 00402f54-00402f69
 */

undefined4 FUN_00402f54(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 in_ZF;
  
  FUN_00402f0c(*param_1);
  if ((bool)in_ZF) {
    uVar1 = FUN_004028ec();
    return uVar1;
  }
  return param_2;
}


