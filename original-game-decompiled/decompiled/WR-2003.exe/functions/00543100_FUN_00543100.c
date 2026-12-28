
/* ==== FUN_00543100 @ 00543100 ==== 
 * signature: undefined FUN_00543100(void)
 * body: 00543100-0054326b
 */

int __thiscall FUN_00543100(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_8;
  undefined1 local_4 [4];
  
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  FUN_00477f50(s_VehicleRecorder_00639ce4);
  FUN_004774b0(local_4,s__s__d_00642528,local_8 + 6,uVar3);
  FUN_004780a0();
  uVar3 = FUN_004a6d40(local_4);
  iVar4 = FUN_005587e1(uVar3,0,&CVehicleMotionRecorder::RTTI_Type_Descriptor,
                       &CVehicleMotionRecorder::RTTI_Type_Descriptor,0);
  iVar2 = param_2;
  if (&param_2 != (undefined4 *)(iVar4 + 0x88)) {
    if ((param_2 == 0) || (iVar5 = param_2, *(int *)(param_2 + 8) == 0)) {
      iVar5 = 0;
    }
    FUN_0041bb00(iVar5);
  }
  if (&param_3 != (int *)(iVar4 + 0x8c)) {
    if ((param_3 == 0) || (iVar5 = param_3, *(int *)(param_3 + 8) == 0)) {
      iVar5 = 0;
    }
    FUN_0041bb00(iVar5);
  }
  iVar5 = *(int *)(*(int *)(iVar4 + 0x8c) + 8);
  if ((*(uint *)(iVar5 + 8) >> 3 & 1) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(iVar5 + 0x6c);
  }
  *(byte *)(iVar5 + 0x14) = *(byte *)(iVar5 + 0x14) | 1;
  FUN_004c9f70();
  iVar5 = FUN_00423d90(0x18);
  if (iVar5 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00542f20();
  }
  *(undefined4 *)(iVar4 + 0x94) = uVar3;
  FUN_004780a0();
  if (iVar2 != 0) {
    puVar1 = *(undefined4 **)(iVar2 + 8);
    if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], iVar2 != 0)) &&
       (*(int *)(iVar2 + 4) == 2)) {
      *(undefined4 *)(iVar2 + 8) = 0;
      (**(code **)*puVar1)(1);
    }
    FUN_00401e50();
  }
  if (((param_3 != 0) && (puVar1 = *(undefined4 **)(param_3 + 8), puVar1 != (undefined4 *)0x0)) &&
     ((iVar2 = puVar1[1], iVar2 != 0 && (*(int *)(iVar2 + 4) == 2)))) {
    *(undefined4 *)(iVar2 + 8) = 0;
    (**(code **)*puVar1)(1);
  }
  FUN_0041bad0();
  return iVar4;
}


