
/* ==== FUN_005581b0 @ 005581b0 ==== 
 * signature: undefined FUN_005581b0(void)
 * body: 005581b0-005583ec
 */

undefined4 __thiscall FUN_005581b0(int param_1,int param_2,undefined4 param_3)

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
  iVar4 = FUN_00423d90(0x2c);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00487da0();
  }
  piVar1 = (int *)(param_1 + 0xc);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  if (*piVar1 != 0) {
    FUN_00401e50();
  }
  *piVar1 = iVar4;
  FUN_004c3da0(piVar1);
  FUN_00505970(2);
  FUN_00477f20();
  cVar3 = FUN_004880d0(param_2,&local_4,1);
  if (cVar3 != '\0') {
    iVar4 = FUN_00423d90(0x5c);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 8);
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      iVar4 = FUN_0049ea00(iVar4);
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
    }
    FUN_0049f550(param_3);
    iVar9 = 0;
    if (*(short *)(*(int *)(param_1 + 8) + 0xc) != 0) {
      do {
        uVar5 = FUN_004e2020();
        iVar6 = FUN_005587e1(uVar5,0,&CDaviGameObject::RTTI_Type_Descriptor,
                             &CDGOOverlayElement::RTTI_Type_Descriptor,0);
        if (iVar6 != 0) {
          FUN_0047bdb0();
          FUN_0041b670(*(undefined4 *)(iVar6 + 4));
          uVar7 = *(ushort *)(param_1 + 0x18) + 1;
          if (*(ushort *)(param_1 + 0x1a) < uVar7) {
            uVar5 = FUN_00558420(uVar7);
            FUN_00558450(uVar5);
          }
          if (*(int *)(param_1 + 0x14) + (uint)*(ushort *)(param_1 + 0x18) * 4 != 0) {
            FUN_0050fda0(&param_2);
          }
          *(short *)(param_1 + 0x18) = *(short *)(param_1 + 0x18) + 1;
          if (((param_2 != 0) && (iVar6 = *(int *)(param_2 + 8), iVar6 != 0)) &&
             (iVar8 = FUN_00402130(), iVar8 == 1)) {
            FUN_00402110(iVar6);
          }
          FUN_0041bad0();
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)(uint)*(ushort *)(*(int *)(param_1 + 8) + 0xc));
    }
    if (*(short *)(*(int *)(param_1 + 0xc) + 0x15) == 0) {
      if (iVar4 != 0) {
        FUN_00401e50();
      }
    }
    else {
      iVar9 = FUN_00483da0();
      if (iVar9 == 0) {
        if (iVar4 == 0) goto LAB_005583a9;
        iVar9 = *(int *)(iVar4 + 4) + -1;
        *(int *)(iVar4 + 4) = iVar9;
      }
      else {
        iVar9 = *(int *)(iVar9 + 8);
        if (iVar9 != 0) {
          *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        }
        puVar2 = *(undefined4 **)(param_1 + 0x10);
        if (((puVar2 != (undefined4 *)0x0) &&
            (iVar6 = puVar2[1], puVar2[1] = iVar6 + -1, iVar6 + -1 == 0)) &&
           (puVar2 != (undefined4 *)0x0)) {
          (**(code **)*puVar2)(1);
        }
        *(int *)(param_1 + 0x10) = iVar9;
        if (iVar9 != 0) {
          if ((iVar4 != 0) &&
             (iVar9 = *(int *)(iVar4 + 4) + -1, *(int *)(iVar4 + 4) = iVar9, iVar9 == 0)) {
            FUN_004f4230();
          }
          FUN_004780a0();
          FUN_00505a60();
          return 1;
        }
        if (iVar4 == 0) goto LAB_005583a9;
        iVar9 = *(int *)(iVar4 + 4) + -1;
        *(int *)(iVar4 + 4) = iVar9;
      }
      if (iVar9 == 0) {
        FUN_004f4230();
      }
    }
  }
LAB_005583a9:
  FUN_004780a0();
  FUN_00505a60();
  return 0;
}


