
/* ==== FUN_005cd2e0 @ 005cd2e0 ==== 
 * signature: undefined FUN_005cd2e0(void)
 * body: 005cd2e0-005cd3ce
 */

void __thiscall FUN_005cd2e0(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  iVar1 = *(int *)(param_1[param_3 + 0x17c] + 0x14);
  if ((iVar1 == 0x30000) || (iVar1 == 0x20000)) {
    (**(code **)(*(int *)*param_1 + 0x2c))
              ((int *)*param_1,param_2 + 0x10,param_1[param_3 + 0x17c] + 0x18);
    if (*(char *)(param_1[param_3 + 0x17c] + 0x58) == '\0') {
      puVar4 = param_1 + param_2 * 0xc;
      if (param_1[param_2 * 0xc + 0x127] == 1) goto LAB_005cd3ab;
      puVar4[0x127] = 1;
      piVar2 = (int *)*param_1;
      iVar3 = *piVar2;
      uVar5 = 2;
    }
    else {
      puVar4 = param_1 + param_2 * 0xc;
      if (param_1[param_2 * 0xc + 0x127] == 2) goto LAB_005cd3ab;
      puVar4[0x127] = 2;
      piVar2 = (int *)*param_1;
      uVar5 = param_1[0x11b];
      iVar3 = *piVar2;
    }
  }
  else {
    puVar4 = param_1 + param_2 * 0xc;
    if (puVar4[0x127] == 0) goto LAB_005cd3ab;
    puVar4[0x127] = 0;
    piVar2 = (int *)*param_1;
    iVar3 = *piVar2;
    uVar5 = 0;
  }
  (**(code **)(iVar3 + 0x94))(piVar2,param_2,0x18,uVar5);
LAB_005cd3ab:
  if (iVar1 != puVar4[0x123]) {
    puVar4[0x123] = iVar1;
    (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,param_2,0xb,iVar1);
  }
  return;
}


