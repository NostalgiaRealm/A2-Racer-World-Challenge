
/* ==== FUN_005cd3d0 @ 005cd3d0 ==== 
 * signature: undefined FUN_005cd3d0(void)
 * body: 005cd3d0-005cd4e8
 */

void __thiscall FUN_005cd3d0(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char local_9;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar3 = param_2;
  iVar1 = FUN_005cab80(0,*(undefined4 *)param_1[param_2 + 0x17c],param_1 + 0x122,&param_2,&local_8);
  iVar2 = FUN_005cab80(1,*(undefined4 *)param_1[param_3 + 0x17c],param_1 + 0x12e,&local_9,&local_4);
  if ((char)param_2 != '\0') {
    (**(code **)(*(int *)*param_1 + 0x8c))((int *)*param_1,0,iVar1);
  }
  if (iVar1 != 0) {
    FUN_005cd2e0(0,iVar3);
    FUN_005ce760(local_8,(uint)param_1[0x3d] >> 1 & 0xffffff01,0,iVar3);
    FUN_005ce6b0(0,iVar3);
  }
  if (local_9 != '\0') {
    (**(code **)(*(int *)*param_1 + 0x8c))((int *)*param_1,1,iVar2);
  }
  iVar1 = param_3;
  if (iVar2 != 0) {
    if (((uint)param_1[0x3d] >> 4 & 1) != 0) {
      iVar3 = param_3;
    }
    FUN_005cd2e0(1,param_3);
    FUN_005ce760(local_4,(uint)param_1[0x3d] >> 1 & 0xffffff01,1,iVar3);
    FUN_005ce6b0(1,iVar1);
  }
  return;
}


