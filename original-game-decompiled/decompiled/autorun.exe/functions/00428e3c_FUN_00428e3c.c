
/* ==== FUN_00428e3c @ 00428e3c ==== 
 * signature: undefined __register FUN_00428e3c(int * param_1, int param_2)
 * body: 00428e3c-00428ef8
 */

void FUN_00428e3c(int *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  BOOL BVar4;
  
  if (((((char)param_1[0x4e] == '\0') || ((*(byte *)(param_1 + 0x10) & 0x10) == 0)) ||
      (param_1[9] == 0)) || ((*(byte *)(*(int *)(param_2 + 8) + 0x18) & 8) != 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((*(byte *)(*(int *)(param_2 + 8) + 0x18) & 2) == 0) {
    BVar4 = IsWindowVisible((HWND)param_1[0x53]);
    if (BVar4 == 0) goto LAB_00428e81;
    bVar2 = true;
  }
  else {
LAB_00428e81:
    bVar2 = false;
  }
  if ((*(byte *)(*(int *)(param_2 + 8) + 0x18) & 1) == 0) {
    BVar4 = IsWindowVisible((HWND)param_1[0x53]);
    if (BVar4 != 0) {
      bVar3 = true;
      goto LAB_00428ea9;
    }
  }
  bVar3 = false;
LAB_00428ea9:
  if ((bVar1) && (bVar2 || bVar3)) {
    FUN_0042aa04((int)param_1);
  }
  if ((*(byte *)((int)param_1 + 0x45) & 2) == 0) {
    FUN_0042ae04((int)param_1);
  }
  FUN_004261b0(param_1,param_2);
  if ((bVar1) && ((bVar2 || bVar3 || ((*(byte *)(*(int *)(param_2 + 8) + 0x18) & 0xc0) != 0)))) {
    FUN_0042aa04((int)param_1);
  }
  return;
}


