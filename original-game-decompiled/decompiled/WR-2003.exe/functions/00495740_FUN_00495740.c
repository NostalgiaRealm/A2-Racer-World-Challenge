
/* ==== FUN_00495740 @ 00495740 ==== 
 * signature: undefined FUN_00495740(void)
 * body: 00495740-00495770
 */

int __fastcall FUN_00495740(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 200 + *(int *)(param_1 + 8) * 4);
  if (*(int *)(iVar1 + 0xa4) != *(int *)(*(int *)(iVar1 + 0xc0) + 0x84)) {
    FUN_00491410();
  }
  return iVar1 + 0x8c;
}


