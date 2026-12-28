
/* ==== FUN_00550380 @ 00550380 ==== 
 * signature: undefined FUN_00550380(void)
 * body: 00550380-005504fb
 */

void __fastcall FUN_00550380(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_18;
  int iStack_14;
  undefined1 local_c [4];
  int aiStack_8 [2];
  
  local_18 = 0;
  if ((short)param_1[0xe] != 0) {
    do {
      piVar2 = (int *)FUN_005587e1(*(undefined4 *)(param_1[0xd] + local_18 * 4),0,
                                   &CDaviCameraProperty::RTTI_Type_Descriptor,
                                   &CDaviCameraPropertyDynamic::RTTI_Type_Descriptor,0);
      FUN_005587e1(*(undefined4 *)(param_1[0xd] + local_18 * 4),0,
                   &CDaviCameraProperty::RTTI_Type_Descriptor,
                   &CDaviCameraPropertyStatic::RTTI_Type_Descriptor,0);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x20))(local_c);
        aiStack_8[0] = local_18;
        FUN_00478090(local_c);
        if (*(ushort *)(param_1 + 0x10) == 0) {
          bVar1 = false;
          iVar3 = 0;
        }
        else {
          iStack_14 = 0;
          bVar1 = false;
          iVar6 = (-(uint)(param_1[0x11] != 0) & 2) - 1;
          iVar3 = *(ushort *)(param_1 + 0x10) - 1;
          do {
            iVar7 = (iStack_14 + iVar3) / 2;
            uVar4 = FUN_004e1df0(iVar7);
            FUN_004b7470(uVar4);
            iVar5 = (*(code *)param_1[0x12])();
            if (iVar5 == 0) {
              bVar1 = true;
              goto LAB_00550496;
            }
            iVar5 = ((-1 < iVar5) - 1 & 0xfffffffe) + 1;
            if (iVar5 == iVar6) {
              iStack_14 = iVar7 + 1;
            }
            else {
              iVar3 = iVar7 + -1;
            }
          } while (iStack_14 <= iVar3);
          iVar3 = iVar7 + 1;
          if (iVar5 != iVar6) {
LAB_00550496:
            iVar3 = iVar7;
          }
        }
        if (((char)param_1[0x13] == '\0') || (!bVar1)) {
          FUN_00553e60(param_1[0xf] + iVar3 * 8,1,aiStack_8);
        }
        FUN_004780a0();
        FUN_004780a0();
      }
      local_18 = local_18 + 1;
    } while (local_18 < (int)(uint)*(ushort *)(param_1 + 0xe));
  }
  (**(code **)(*param_1 + 0xc))();
  *(undefined1 *)(param_1 + 0x14) = 1;
  return;
}


