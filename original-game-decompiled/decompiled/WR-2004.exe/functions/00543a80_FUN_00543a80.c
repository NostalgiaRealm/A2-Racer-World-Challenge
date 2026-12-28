
/* ==== FUN_00543a80 @ 00543a80 ==== 
 * signature: undefined FUN_00543a80(void)
 * body: 00543a80-00543aad
 */

void __fastcall FUN_00543a80(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[3];
  param_1[4] = 0;
  (**(code **)(*param_1 + 0x3c))();
  if (*(int *)(iVar1 + 0x17c) != 0) {
    FUN_004d35d0(iVar1);
    *(undefined4 *)(iVar1 + 0x17c) = 0;
  }
  return;
}


