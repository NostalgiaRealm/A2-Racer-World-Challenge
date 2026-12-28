
/* ==== FUN_00469390 @ 00469390 ==== 
 * signature: undefined FUN_00469390(void)
 * body: 00469390-0046950a
 */

undefined4 __thiscall FUN_00469390(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  
  iVar1 = FUN_00552c91(*(undefined4 *)(param_1 + 8),0,&CDaviMenuControl::RTTI_Type_Descriptor,
                       &CDaviMenuControlProgressItem::RTTI_Type_Descriptor,0);
  piVar4 = (int *)0x0;
  if (iVar1 != 0) {
    uVar9 = 0;
    if (*(int *)(iVar1 + 0x20c) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x20c) + 8);
    }
    iVar3 = FUN_00552c91(uVar2,0,&CDaviMenuControl::RTTI_Type_Descriptor,
                         &CDaviMenuControlProgress::RTTI_Type_Descriptor,0);
    if (iVar3 != 0) {
      uVar10 = (uint)*(ushort *)(iVar3 + 0x19c);
      iVar5 = 0;
      if (uVar10 != 0) {
        piVar4 = *(int **)(iVar3 + 0x198);
        piVar8 = piVar4;
LAB_00469400:
        if (*piVar8 != iVar1) goto code_r0x00469404;
        piVar8 = piVar4 + iVar5;
        for (piVar6 = piVar4 + iVar5 + 1; piVar6 != piVar4 + uVar10; piVar6 = piVar6 + 1) {
          *piVar8 = *piVar6;
          piVar8 = piVar8 + 1;
        }
        *(short *)(iVar3 + 0x19c) = *(short *)(iVar3 + 0x19c) + -1;
      }
    }
LAB_00469435:
    if (param_2 != 0) {
      uVar9 = *(undefined4 *)(param_2 + 8);
    }
    iVar3 = FUN_00552c91(uVar9,0,&CDaviMenuControl::RTTI_Type_Descriptor,
                         &CDaviMenuControlProgress::RTTI_Type_Descriptor,0);
    piVar4 = (int *)0x0;
    if (iVar3 != 0) {
      uVar10 = (uint)*(ushort *)(iVar3 + 0x19c);
      if ((uint)*(ushort *)(iVar3 + 0x19e) < uVar10 + 1) {
        uVar7 = uVar10;
        if (uVar10 < 2) {
          uVar7 = 1;
        }
        param_2 = uVar10 + uVar7;
        if ((uint)DAT_00631b00 < uVar10 + uVar7) {
          param_2 = (uint)DAT_00631b00;
        }
        uVar9 = FUN_0048be90(&param_2);
        FUN_004796b0(*(int *)(iVar3 + 0x198),
                     *(int *)(iVar3 + 0x198) + (uint)*(ushort *)(iVar3 + 0x19c) * 4,uVar9);
        FUN_00479a20(*(undefined4 *)(iVar3 + 0x198),(uint)*(ushort *)(iVar3 + 0x19e) << 2);
        *(undefined4 *)(iVar3 + 0x198) = uVar9;
        *(undefined2 *)(iVar3 + 0x19e) = (undefined2)param_2;
      }
      piVar4 = (int *)(*(int *)(iVar3 + 0x198) + (uint)*(ushort *)(iVar3 + 0x19c) * 4);
      if (piVar4 != (int *)0x0) {
        *piVar4 = iVar1;
      }
      *(short *)(iVar3 + 0x19c) = *(short *)(iVar3 + 0x19c) + 1;
    }
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
code_r0x00469404:
  iVar5 = iVar5 + 1;
  piVar8 = piVar8 + 1;
  if ((int)uVar10 <= iVar5) goto LAB_00469435;
  goto LAB_00469400;
}


