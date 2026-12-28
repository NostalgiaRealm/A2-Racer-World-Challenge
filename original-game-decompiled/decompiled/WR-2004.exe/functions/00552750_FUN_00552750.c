
/* ==== FUN_00552750 @ 00552750 ==== 
 * signature: undefined FUN_00552750(void)
 * body: 00552750-00552979
 */

undefined4 __thiscall FUN_00552750(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int local_4;
  
  local_4 = param_1;
  iVar4 = thunk_FUN_00479a60(0x2c);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00485cc0();
  }
  piVar1 = (int *)(param_1 + 0xc);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  if (*piVar1 != 0) {
    FUN_00401e10();
  }
  *piVar1 = iVar4;
  FUN_00472b80(piVar1);
  FUN_00500e70(2);
  FUN_00475cf0();
  cVar3 = FUN_00486070(param_2,&local_4,1);
  if (cVar3 != '\0') {
    iVar4 = thunk_FUN_00479a60(0x5c);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 8);
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      iVar4 = FUN_0049c3a0(iVar4);
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
    }
    FUN_0049ceb0(param_3);
    iVar9 = 0;
    if (*(short *)(*(int *)(param_1 + 8) + 0xc) != 0) {
      do {
        uVar5 = FUN_00514250(0,&CDaviGameObject::RTTI_Type_Descriptor,
                             &CDGOOverlayElement::RTTI_Type_Descriptor,0);
        iVar6 = FUN_00552c91(uVar5);
        if (iVar6 != 0) {
          FUN_00479c40();
          FUN_0041b5b0(*(undefined4 *)(iVar6 + 4));
          uVar7 = *(ushort *)(param_1 + 0x18) + 1;
          if (*(ushort *)(param_1 + 0x1a) < uVar7) {
            uVar5 = FUN_0050ae50(uVar7);
            FUN_005499b0(uVar5);
          }
          if (*(int *)(param_1 + 0x14) + (uint)*(ushort *)(param_1 + 0x18) * 4 != 0) {
            FUN_004bf620(&param_2);
          }
          *(short *)(param_1 + 0x18) = *(short *)(param_1 + 0x18) + 1;
          if ((param_2 != 0) && (iVar6 = *(int *)(param_2 + 8), iVar6 != 0)) {
            iVar8 = FUN_004020f0();
            if (iVar8 == 1) {
              FUN_004020d0(iVar6);
            }
          }
          FUN_0041b5d0();
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)(uint)*(ushort *)(*(int *)(param_1 + 8) + 0xc));
    }
    if (*(short *)(*(int *)(param_1 + 0xc) + 0x15) == 0) {
      if (iVar4 != 0) {
        FUN_00401e10();
      }
    }
    else {
      iVar9 = FUN_00481d30();
      if (iVar9 != 0) {
        iVar9 = *(int *)(iVar9 + 8);
        if (iVar9 != 0) {
          *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        }
        puVar2 = *(undefined4 **)(param_1 + 0x10);
        if ((puVar2 != (undefined4 *)0x0) &&
           (iVar6 = puVar2[1], puVar2[1] = iVar6 + -1, iVar6 + -1 == 0)) {
          (**(code **)*puVar2)(1);
        }
        *(int *)(param_1 + 0x10) = iVar9;
        if (iVar9 != 0) {
          if ((iVar4 != 0) &&
             (iVar9 = *(int *)(iVar4 + 4) + -1, *(int *)(iVar4 + 4) = iVar9, iVar9 == 0)) {
            FUN_00401e00();
          }
          FUN_00475e70();
          FUN_00500f60();
          return 1;
        }
      }
      if ((iVar4 != 0) &&
         (iVar9 = *(int *)(iVar4 + 4) + -1, *(int *)(iVar4 + 4) = iVar9, iVar9 == 0)) {
        FUN_00401e00();
      }
    }
  }
  FUN_00475e70();
  FUN_00500f60();
  return 0;
}


