
/* ==== FUN_004123f0 @ 004123f0 ==== 
 * signature: undefined FUN_004123f0(void)
 * body: 004123f0-00412602
 */

void __fastcall FUN_004123f0(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int local_c;
  int local_8;
  int local_4;
  
  uVar4 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 8) + 8);
  }
  iVar2 = FUN_005587e1(uVar4,0,&CVehicle::RTTI_Type_Descriptor,
                       &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
  thunk_FUN_004825b0();
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x2f0) == 1) {
      local_8 = (uint)local_8._1_3_ << 8;
    }
    else {
      if (*(int *)(iVar2 + 0x2f0) != 2) {
        return;
      }
      local_8 = CONCAT31(local_8._1_3_,1);
    }
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar2 + 0x308);
    thunk_FUN_004825b0();
    piVar3 = (int *)FUN_00555100(&local_c,*(undefined4 *)(param_1 + 0x10));
    iVar6 = *piVar3;
    local_4 = iVar6;
    if (local_c != 0) {
      FUN_00401e50();
    }
    FUN_00508590();
    iVar7 = 0;
    if ((*(short *)(iVar6 + 0x20) != 1) && (*(int *)(iVar2 + 0x2f0) == 2)) {
      iVar7 = 1;
      do {
        uVar5 = (uint)*(ushort *)(iVar6 + 0x20);
        iVar2 = iVar7;
        FUN_00504260(uVar5,iVar7);
        piVar3 = (int *)FUN_00499490(uVar5,iVar2);
        cVar1 = (**(code **)(*piVar3 + 0x10))();
        if (cVar1 != '\0') {
          if (-1 < iVar7) goto LAB_004124cc;
          break;
        }
        iVar7 = iVar7 + -1;
      } while (-1 < iVar7);
      iVar7 = 0;
    }
LAB_004124cc:
    uVar5 = (uint)*(ushort *)(iVar6 + 0x20);
    iVar2 = iVar7;
    FUN_00504260(uVar5,iVar7);
    uVar4 = FUN_00499490(uVar5,iVar2);
    *(undefined4 *)(param_1 + 0x14) = uVar4;
    iVar2 = 100;
    do {
      iVar6 = iVar2;
      if ((char)local_8 != '\0') {
        switch(iVar2) {
        case 100:
          iVar6 = 0x6e;
          break;
        case 0x65:
          iVar6 = 0x6f;
          break;
        case 0x66:
          iVar6 = 0x70;
          break;
        case 0x67:
          iVar6 = 0x71;
          break;
        case 0x68:
          iVar6 = 0x72;
          break;
        case 0x69:
          iVar6 = 0x73;
          break;
        case 0x6a:
          iVar6 = 0x74;
          break;
        case 0x6b:
          iVar6 = 0x75;
          break;
        case 0x6c:
          iVar6 = 0x76;
          break;
        case 0x6d:
          iVar6 = 0x77;
        }
      }
      FUN_00412820(&local_c,iVar7,local_4,iVar2,iVar6);
      uVar5 = *(ushort *)(param_1 + 0x24) + 1;
      if (*(ushort *)(param_1 + 0x26) < uVar5) {
        uVar4 = FUN_00558420(uVar5);
        FUN_0041c1a0(uVar4);
      }
      piVar3 = (int *)(*(int *)(param_1 + 0x20) + (uint)*(ushort *)(param_1 + 0x24) * 4);
      if ((piVar3 != (int *)0x0) && (*piVar3 = local_c, local_c != 0)) {
        *(int *)(local_c + 4) = *(int *)(local_c + 4) + 1;
      }
      *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + 1;
      if ((local_c != 0) &&
         (iVar6 = *(int *)(local_c + 4) + -1, *(int *)(local_c + 4) = iVar6, iVar6 == 0)) {
        FUN_004f4230();
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x6e);
    iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 8) + 0x23c);
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 0x15c) = 1;
      *(undefined1 *)(iVar2 + 0x15d) = 1;
      FUN_00412ee0(iVar2,local_4,iVar7,local_8);
    }
  }
  return;
}


