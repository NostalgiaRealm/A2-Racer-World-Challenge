
/* ==== FUN_0048f710 @ 0048f710 ==== 
 * signature: undefined FUN_0048f710(void)
 * body: 0048f710-0048f79a
 */

void FUN_0048f710(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x30) + 0xa4);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0xb4) = *(int *)(iVar1 + 0xb4) + -1;
    iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x34) + 0xa4);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0xb4) = *(int *)(iVar2 + 0xb4) + -1;
      if (*(int *)(iVar1 + 0xb4) == 0) {
        *(undefined4 *)(iVar1 + 0xb0) = 0;
      }
      if (*(int *)(iVar2 + 0xb4) == 0) {
        *(undefined4 *)(iVar2 + 0xb0) = 0;
      }
      if (*(code **)(iVar1 + 0xac) != (code *)0x0) {
        (**(code **)(iVar1 + 0xac))(&param_1,iVar1);
      }
      if (*(code **)(iVar2 + 0xac) != (code *)0x0) {
        (**(code **)(iVar2 + 0xac))(&param_1,iVar2);
      }
    }
  }
  return;
}


