
/* ==== FUN_005c2fd0 @ 005c2fd0 ==== 
 * signature: undefined FUN_005c2fd0(void)
 * body: 005c2fd0-005c30c0
 */

void __thiscall FUN_005c2fd0(undefined4 *param_1,char param_2,char param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1[param_5 + 0x17c] + 8);
  if (param_2 == '\0') {
    if ((iVar3 == 3) || (iVar3 == 4)) {
      iVar3 = 0;
    }
    else if ((iVar3 == 5) || (iVar3 == 2)) {
      iVar3 = 1;
    }
  }
  else if (param_3 == '\0') {
    if (iVar3 == 2) {
      iVar3 = 5;
    }
    else if (iVar3 == 4) {
      iVar3 = 3;
    }
  }
  iVar1 = param_1[param_4 * 0xc + 0x126];
  if (iVar1 != iVar3) {
    if (param_1[iVar1 * 3 + 0x48] != param_1[iVar3 * 3 + 0x48]) {
      (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,param_4,0x10,param_1[iVar3 * 3 + 0x48])
      ;
    }
    iVar2 = param_1[iVar3 * 3 + 0x47];
    if (param_1[iVar1 * 3 + 0x47] != iVar2) {
      (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,param_4,0x11,iVar2);
    }
    iVar2 = (param_1 + iVar3 * 3 + 0x47)[2];
    if ((param_1 + iVar1 * 3 + 0x47)[2] != iVar2) {
      (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,param_4,0x12,iVar2);
    }
    param_1[param_4 * 0xc + 0x126] = iVar3;
  }
  return;
}


