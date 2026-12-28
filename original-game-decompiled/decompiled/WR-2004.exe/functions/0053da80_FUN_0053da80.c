
/* ==== FUN_0053da80 @ 0053da80 ==== 
 * signature: undefined FUN_0053da80(void)
 * body: 0053da80-0053dbec
 */

int __thiscall FUN_0053da80(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_retaddr;
  int local_8;
  undefined1 local_4 [4];
  
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  FUN_00475d20(s_VehicleRecorder_0062bc78);
  FUN_00475330(local_4,s__s__d_0063420c,local_8 + 6,uVar2);
  FUN_00475e70();
  uVar2 = FUN_004a4810(local_4);
  iVar3 = FUN_00552c91(uVar2,0,&CVehicleMotionRecorder::RTTI_Type_Descriptor,
                       &CVehicleMotionRecorder::RTTI_Type_Descriptor,0);
  if (&stack0x00000000 != (undefined1 *)(iVar3 + 0x88)) {
    if ((unaff_retaddr == 0) || (iVar4 = unaff_retaddr, *(int *)(unaff_retaddr + 8) == 0)) {
      iVar4 = 0;
    }
    FUN_0041b330(iVar4);
  }
  if (&param_2 != (int *)(iVar3 + 0x8c)) {
    if ((param_2 == 0) || (iVar4 = param_2, *(int *)(param_2 + 8) == 0)) {
      iVar4 = 0;
    }
    FUN_0041b330(iVar4);
  }
  iVar4 = *(int *)(*(int *)(iVar3 + 0x8c) + 8);
  if ((*(uint *)(iVar4 + 8) >> 3 & 1) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar4 + 0x6c);
  }
  *(byte *)(iVar4 + 0x14) = *(byte *)(iVar4 + 0x14) | 1;
  FUN_004c6290();
  iVar4 = thunk_FUN_00479a60(0x18);
  if (iVar4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0053d8a0();
  }
  *(undefined4 *)(iVar3 + 0x94) = uVar2;
  FUN_00475e70();
  if (unaff_retaddr != 0) {
    puVar1 = *(undefined4 **)(unaff_retaddr + 8);
    if (((puVar1 != (undefined4 *)0x0) && (iVar4 = puVar1[1], iVar4 != 0)) &&
       (*(int *)(iVar4 + 4) == 2)) {
      *(undefined4 *)(iVar4 + 8) = 0;
      (**(code **)*puVar1)(1);
    }
    FUN_00401e10();
  }
  if (((param_2 != 0) && (puVar1 = *(undefined4 **)(param_2 + 8), puVar1 != (undefined4 *)0x0)) &&
     ((iVar4 = puVar1[1], iVar4 != 0 && (*(int *)(iVar4 + 4) == 2)))) {
    *(undefined4 *)(iVar4 + 8) = 0;
    (**(code **)*puVar1)(1);
  }
  FUN_0041b5d0();
  return iVar3;
}


