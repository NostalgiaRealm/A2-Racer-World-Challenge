
/* ==== FUN_004957b0 @ 004957b0 ==== 
 * signature: undefined FUN_004957b0(void)
 * body: 004957b0-004957e0
 */

int __fastcall FUN_004957b0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 200 + *(int *)(param_1 + 8) * 4);
  if (*(int *)(iVar1 + 0xa4) != *(int *)(*(int *)(iVar1 + 0xc0) + 0x84)) {
    FUN_00491410();
  }
  return iVar1 + 0x98;
}


