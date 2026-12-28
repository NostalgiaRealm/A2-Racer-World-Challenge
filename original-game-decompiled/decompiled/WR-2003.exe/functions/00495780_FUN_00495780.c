
/* ==== FUN_00495780 @ 00495780 ==== 
 * signature: undefined FUN_00495780(void)
 * body: 00495780-004957ad
 */

int __fastcall FUN_00495780(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 200 + *(int *)(param_1 + 8) * 4);
  if (*(int *)(iVar1 + 0xa4) != *(int *)(*(int *)(iVar1 + 0xc0) + 0x84)) {
    FUN_00491410();
  }
  return iVar1 + 0x68;
}


