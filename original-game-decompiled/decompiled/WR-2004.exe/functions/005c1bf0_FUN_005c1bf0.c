
/* ==== FUN_005c1bf0 @ 005c1bf0 ==== 
 * signature: undefined FUN_005c1bf0(void)
 * body: 005c1bf0-005c1cd6
 */

void __thiscall FUN_005c1bf0(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1[param_3 + 0x17c] + 0x14);
  if ((iVar1 == 0x30000) || (iVar1 == 0x20000)) {
    (**(code **)(*(int *)*param_1 + 0x2c))
              ((int *)*param_1,param_2 + 0x10,param_1[param_3 + 0x17c] + 0x18);
    if (*(char *)(param_1[param_3 + 0x17c] + 0x58) == '\0') {
      puVar2 = param_1 + param_2 * 0xc;
      if (param_1[param_2 * 0xc + 0x127] == 1) goto LAB_005c1cb3;
      puVar2[0x127] = 1;
      uVar3 = 2;
    }
    else {
      puVar2 = param_1 + param_2 * 0xc;
      if (param_1[param_2 * 0xc + 0x127] == 2) goto LAB_005c1cb3;
      puVar2[0x127] = 2;
      uVar3 = param_1[0x11b];
    }
  }
  else {
    puVar2 = param_1 + param_2 * 0xc;
    if (puVar2[0x127] == 0) goto LAB_005c1cb3;
    puVar2[0x127] = 0;
    uVar3 = 0;
  }
  (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,param_2,0x18,uVar3);
LAB_005c1cb3:
  if (iVar1 != puVar2[0x123]) {
    puVar2[0x123] = iVar1;
    (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,param_2,0xb,iVar1);
  }
  return;
}


