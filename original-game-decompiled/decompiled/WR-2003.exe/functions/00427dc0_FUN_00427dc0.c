
/* ==== FUN_00427dc0 @ 00427dc0 ==== 
 * signature: undefined FUN_00427dc0(void)
 * body: 00427dc0-00427ddd
 */

void __fastcall FUN_00427dc0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0xc) = param_1;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(int *)(*(int *)(param_1 + 0x10) + 0x20) = param_1;
  return;
}


