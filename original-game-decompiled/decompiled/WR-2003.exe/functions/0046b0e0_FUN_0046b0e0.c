
/* ==== FUN_0046b0e0 @ 0046b0e0 ==== 
 * signature: undefined FUN_0046b0e0(void)
 * body: 0046b0e0-0046b282
 */

undefined4 __thiscall FUN_0046b0e0(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  
  iVar1 = FUN_005587e1(*(undefined4 *)(param_1 + 8),0,&CDaviMenuControl::RTTI_Type_Descriptor,
                       &CDaviMenuControlProgressItem::RTTI_Type_Descriptor,0);
  piVar5 = (int *)0x0;
  if (iVar1 != 0) {
    uVar9 = 0;
    if (*(int *)(iVar1 + 0x20c) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x20c) + 8);
    }
    iVar3 = FUN_005587e1(uVar2,0,&CDaviMenuControl::RTTI_Type_Descriptor,
                         &CDaviMenuControlProgress::RTTI_Type_Descriptor,0);
    if (iVar3 != 0) {
      uVar4 = (uint)*(ushort *)(iVar3 + 0x19c);
      iVar6 = 0;
      if (uVar4 != 0) {
        piVar5 = *(int **)(iVar3 + 0x198);
        piVar10 = piVar5;
LAB_0046b14e:
        if (*piVar10 != iVar1) goto code_r0x0046b152;
        piVar10 = piVar5 + iVar6;
        for (piVar7 = piVar5 + iVar6 + 1; piVar7 != piVar5 + uVar4; piVar7 = piVar7 + 1) {
          *piVar10 = *piVar7;
          piVar10 = piVar10 + 1;
        }
        *(short *)(iVar3 + 0x19c) = *(short *)(iVar3 + 0x19c) + -1;
      }
    }
LAB_0046b1a1:
    if (param_2 != 0) {
      uVar9 = *(undefined4 *)(param_2 + 8);
    }
    iVar3 = FUN_005587e1(uVar9,0,&CDaviMenuControl::RTTI_Type_Descriptor,
                         &CDaviMenuControlProgress::RTTI_Type_Descriptor,0);
    piVar5 = (int *)0x0;
    if (iVar3 != 0) {
      uVar4 = (uint)*(ushort *)(iVar3 + 0x19c);
      if ((uint)*(ushort *)(iVar3 + 0x19e) < uVar4 + 1) {
        uVar8 = uVar4;
        if (*(ushort *)(iVar3 + 0x19c) < 2) {
          uVar8 = 1;
        }
        param_2 = uVar8 + uVar4;
        if ((uint)DAT_0063fdc4 < uVar8 + uVar4) {
          param_2 = (uint)DAT_0063fdc4;
        }
        uVar9 = FUN_004e3200(&param_2);
        FUN_0054f320(*(int *)(iVar3 + 0x198),
                     *(int *)(iVar3 + 0x198) + (uint)*(ushort *)(iVar3 + 0x19c) * 4,uVar9);
        FUN_0047bb80(*(undefined4 *)(iVar3 + 0x198),(uint)*(ushort *)(iVar3 + 0x19e) << 2);
        *(undefined4 *)(iVar3 + 0x198) = uVar9;
        *(undefined2 *)(iVar3 + 0x19e) = (undefined2)param_2;
      }
      piVar5 = (int *)(*(int *)(iVar3 + 0x198) + (uint)*(ushort *)(iVar3 + 0x19c) * 4);
      if (piVar5 != (int *)0x0) {
        *piVar5 = iVar1;
      }
      *(short *)(iVar3 + 0x19c) = *(short *)(iVar3 + 0x19c) + 1;
    }
  }
  return CONCAT31((int3)((uint)piVar5 >> 8),1);
code_r0x0046b152:
  iVar6 = iVar6 + 1;
  piVar10 = piVar10 + 1;
  if ((int)uVar4 <= iVar6) goto LAB_0046b1a1;
  goto LAB_0046b14e;
}


