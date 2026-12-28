
/* ==== FUN_0048f670 @ 0048f670 ==== 
 * signature: undefined FUN_0048f670(void)
 * body: 0048f670-0048f705
 */

void FUN_0048f670(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x30) + 0xa4);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0xb4) = *(int *)(iVar1 + 0xb4) + 1;
    iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x34) + 0xa4);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0xb4) = *(int *)(iVar2 + 0xb4) + 1;
      uVar3 = 0;
      if (*(int *)(iVar2 + 0x10) != 0) {
        uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0x10) + 0x8c);
      }
      *(undefined4 *)(iVar1 + 0xb0) = uVar3;
      uVar3 = 0;
      if (*(int *)(iVar1 + 0x10) != 0) {
        uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x10) + 0x8c);
      }
      *(undefined4 *)(iVar2 + 0xb0) = uVar3;
      if (*(code **)(iVar1 + 0xa8) != (code *)0x0) {
        (**(code **)(iVar1 + 0xa8))(&param_1,iVar1);
      }
      if (*(code **)(iVar2 + 0xa8) != (code *)0x0) {
        (**(code **)(iVar2 + 0xa8))(&param_1,iVar2);
      }
    }
  }
  return;
}


