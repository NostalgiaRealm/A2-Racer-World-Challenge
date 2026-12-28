
/* ==== FUN_00506220 @ 00506220 ==== 
 * signature: undefined FUN_00506220(void)
 * body: 00506220-0050624c
 */

void FUN_00506220(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00423d90(0x20);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00504b30(0);
  }
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


