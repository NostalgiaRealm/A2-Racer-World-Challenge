
/* ==== FUN_005c2f20 @ 005c2f20 ==== 
 * signature: undefined FUN_005c2f20(void)
 * body: 005c2f20-005c2fc6
 */

void __thiscall FUN_005c2f20(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1[param_3 + 0x17c] + 0xc);
  iVar2 = *(int *)(param_1[param_3 + 0x17c] + 0x10);
  if ((*(byte *)(param_1 + 0x3d) & 1) == 0) {
    if (param_1[param_2 * 0xc + 0x124] != iVar1) {
      param_1[param_2 * 0xc + 0x124] = iVar1;
      param_1[param_2 * 0xc + 0x125] = iVar1;
      (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,param_2,0xc,iVar1);
    }
  }
  else {
    if (param_1[param_2 * 0xc + 0x124] != iVar1) {
      param_1[param_2 * 0xc + 0x124] = iVar1;
      (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,param_2,0xd,iVar1);
    }
    if (param_1[param_2 * 0xc + 0x125] != iVar2) {
      param_1[param_2 * 0xc + 0x125] = iVar2;
      (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,param_2,0xe,iVar2);
      return;
    }
  }
  return;
}


