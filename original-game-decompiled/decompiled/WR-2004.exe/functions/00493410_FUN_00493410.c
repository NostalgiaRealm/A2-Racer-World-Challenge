
/* ==== FUN_00493410 @ 00493410 ==== 
 * signature: undefined FUN_00493410(void)
 * body: 00493410-00493440
 */

int __fastcall FUN_00493410(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 200 + *(int *)(param_1 + 8) * 4);
  if (*(int *)(iVar1 + 0xa4) != *(int *)(*(int *)(iVar1 + 0xc0) + 0x84)) {
    FUN_0048f110();
  }
  return iVar1 + 0x98;
}


