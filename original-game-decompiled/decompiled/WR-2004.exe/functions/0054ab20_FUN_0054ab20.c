
/* ==== FUN_0054ab20 @ 0054ab20 ==== 
 * signature: undefined FUN_0054ab20(void)
 * body: 0054ab20-0054ac8c
 */

void __fastcall FUN_0054ab20(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_18;
  undefined1 local_10 [4];
  int iStack_c;
  int aiStack_8 [2];
  
  local_18 = 0;
  if ((short)param_1[0xe] != 0) {
    do {
      piVar2 = (int *)FUN_00552c91(*(undefined4 *)(param_1[0xd] + local_18 * 4),0,
                                   &CDaviCameraProperty::RTTI_Type_Descriptor,
                                   &CDaviCameraPropertyDynamic::RTTI_Type_Descriptor,0);
      FUN_00552c91(*(undefined4 *)(param_1[0xd] + local_18 * 4),0,
                   &CDaviCameraProperty::RTTI_Type_Descriptor,
                   &CDaviCameraPropertyStatic::RTTI_Type_Descriptor,0);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x20))(local_10);
        aiStack_8[0] = local_18;
        FUN_00475e60(local_10);
        bVar1 = false;
        if (*(ushort *)(param_1 + 0x10) == 0) {
          iVar7 = 0;
        }
        else {
          iVar6 = 0;
          iStack_c = (uint)(param_1[0x11] != 0) * 2 + -1;
          iVar3 = *(ushort *)(param_1 + 0x10) - 1;
          do {
            iVar7 = (iVar6 + iVar3) / 2;
            uVar4 = FUN_004b42c0(iVar7);
            FUN_0054e340(uVar4);
            iVar5 = (*(code *)param_1[0x12])();
            if (iVar5 == 0) {
              bVar1 = true;
              goto LAB_0054ac2b;
            }
            iVar5 = (uint)(-1 < iVar5) * 2 + -1;
            if (iVar5 == iStack_c) {
              iVar6 = iVar7 + 1;
            }
            else {
              iVar3 = iVar7 + -1;
            }
          } while (iVar6 <= iVar3);
          if (iVar5 == iStack_c) {
            iVar7 = iVar7 + 1;
          }
        }
LAB_0054ac2b:
        if (((char)param_1[0x13] == '\0') || (!bVar1)) {
          FUN_0054e580(param_1[0xf] + iVar7 * 8,1,aiStack_8);
        }
        FUN_00475e70();
        FUN_00475e70();
      }
      local_18 = local_18 + 1;
    } while (local_18 < (int)(uint)*(ushort *)(param_1 + 0xe));
  }
  (**(code **)(*param_1 + 0xc))();
  *(undefined1 *)(param_1 + 0x14) = 1;
  return;
}


