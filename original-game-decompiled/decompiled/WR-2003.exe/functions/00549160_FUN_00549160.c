
/* ==== FUN_00549160 @ 00549160 ==== 
 * signature: undefined FUN_00549160(void)
 * body: 00549160-0054918d
 */

void __fastcall FUN_00549160(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[3];
  param_1[4] = 0;
  (**(code **)(*param_1 + 0x3c))();
  if (*(int *)(iVar1 + 0x17c) != 0) {
    FUN_004d7500(iVar1);
    *(undefined4 *)(iVar1 + 0x17c) = 0;
  }
  return;
}


