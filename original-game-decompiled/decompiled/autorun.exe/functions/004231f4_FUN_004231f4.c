
/* ==== FUN_004231f4 @ 004231f4 ==== 
 * signature: undefined __register FUN_004231f4(char param_1)
 * body: 004231f4-00423419;0042344e-00423452
 */

void FUN_004231f4(char param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined3 extraout_var;
  int *piVar5;
  uint uVar6;
  undefined4 extraout_ECX;
  int *piVar8;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int local_18;
  int local_14;
  undefined3 uVar7;
  
  puStack_20 = &stack0xfffffffc;
  pcStack_2c = (code *)&stack0xfffffffc;
  piVar8 = (int *)0x0;
  if ((DAT_0044a754 == (int *)0x0) || ((char)DAT_0044a754[0xc] != '\0')) {
    return;
  }
  pcStack_24 = thunk_FUN_00403480;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  piVar1 = DAT_0044a754;
  pcStack_30 = thunk_FUN_00403480;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  *(undefined1 *)(DAT_0044a754 + 0xc) = 1;
  FUN_00422188(DAT_0044a754,DAT_0044a75c);
  if (DAT_0044a770 == '\x02') {
    piVar8 = (int *)FUN_00402ef0(DAT_0044a754,(int)&PTR_FUN_004202a4);
    (**(code **)(*piVar8 + 0x30))();
    *(bool *)(piVar8 + 0x1b) = piVar8[1] == 0;
  }
  if (DAT_0044a754[1] == 0) {
LAB_004232c3:
    local_18 = DAT_0044a754[3];
    local_14 = DAT_0044a754[4];
  }
  else {
    uVar4 = FUN_00402ed8((int *)DAT_0044a754[1],(int)&PTR_FUN_00420d14);
    if ((char)uVar4 == '\0') goto LAB_004232c3;
    local_18 = DAT_0044a754[5];
    local_14 = DAT_0044a754[6];
  }
  cVar2 = FUN_00423184();
  if (cVar2 != '\0') {
    if ((DAT_0044a770 == '\x02') && ((char)piVar8[0x1b] != '\0')) {
LAB_00423302:
      if (param_1 != '\0') {
        cVar2 = '\x01';
        goto LAB_0042330e;
      }
    }
    else if (DAT_0044a770 != '\0') {
      bVar3 = FUN_00422aa8(CONCAT31(extraout_var,1));
      if (bVar3) goto LAB_00423302;
    }
  }
  cVar2 = '\0';
LAB_0042330e:
  if (DAT_0044a770 == '\x02') {
    if ((cVar2 != '\0') && ((char)piVar8[0x1b] != '\0')) {
      piVar5 = FUN_0043a164((int *)piVar8[0xe]);
      if ((piVar5 != (int *)0x0) && (piVar5[0x82] == piVar8[0xe])) {
        FUN_0043dc14(piVar5,(int *)0x0,extraout_ECX);
      }
      FUN_004259c8(DAT_0044a750,0xb03a,0,DAT_0044a754);
    }
  }
  else if (DAT_0044a774 == 0) {
    SetCursor(DAT_0044a768);
  }
  else {
    FUN_0042c418(DAT_0044a774);
  }
  DAT_0044a750 = 0;
  DAT_0044a754 = (int *)0x0;
  if (piVar1[1] != 0) {
    uVar7 = (undefined3)((uint)piVar1 >> 8);
    uVar6 = CONCAT31(uVar7,3);
    if (cVar2 == '\0') {
      uVar6 = CONCAT31(uVar7,4);
      piVar1[3] = 0;
      piVar1[4] = 0;
      local_18 = 0;
      local_14 = 0;
    }
    FUN_004229b0((HWND)piVar1[2],uVar6,piVar1,piVar1 + 3,piVar1[1]);
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_00423421;
  pcStack_30 = (code *)0x4233ec;
  FUN_00402d60(DAT_0044a77c);
  DAT_0044a77c = (int *)0x0;
  *(undefined1 *)(piVar1 + 0xc) = 0;
  pcStack_30 = (code *)local_14;
  uStack_34 = CONCAT31((int3)((uint)local_14 >> 8),cVar2);
  (**(code **)*piVar1)(piVar1,piVar1[1],local_18);
  DAT_0044a754 = (int *)0x0;
  return;
}


