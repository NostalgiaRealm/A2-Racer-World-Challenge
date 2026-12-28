
/* ==== FUN_00491920 @ 00491920 ==== 
 * signature: undefined FUN_00491920(void)
 * body: 00491920-00491983
 */

void __thiscall FUN_00491920(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_2 + 8);
  iVar1 = *(int *)(iVar3 + 0x30);
  if (*(int *)(param_1 + 8) == iVar1) {
    iVar2 = *(int *)(iVar1 + 0xa4);
    iVar3 = *(int *)(*(int *)(iVar3 + 0x34) + 0xa4);
  }
  else {
    iVar2 = *(int *)(*(int *)(iVar3 + 0x34) + 0xa4);
    iVar3 = *(int *)(iVar1 + 0xa4);
  }
  if ((iVar2 != 0) && (*(code **)(iVar2 + 0x24) != (code *)0x0)) {
    (**(code **)(iVar2 + 0x24))(&param_2,iVar2);
  }
  if ((iVar3 != 0) && (*(code **)(iVar3 + 0x24) != (code *)0x0)) {
    (**(code **)(iVar3 + 0x24))(&param_2,iVar3);
  }
  return;
}


