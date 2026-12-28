
/* ==== FUN_00407a92 @ 00407a92 ==== 
 * signature: undefined FUN_00407a92(void)
 * body: 00407a92-00407a9f
 */

void __fastcall FUN_00407a92(undefined4 *param_1,undefined2 param_2)

{
  undefined1 uVar1;
  undefined2 extraout_DX;
  bool in_ZF;
  undefined1 *unaff_retaddr;
  
  if (!in_ZF) {
    (**(code **)*param_1)(1);
    param_2 = extraout_DX;
  }
  uVar1 = in(param_2);
  *unaff_retaddr = uVar1;
  return;
}


