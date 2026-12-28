
/* ==== FUN_0046d650 @ 0046d650 ==== 
 * signature: undefined FUN_0046d650(void)
 * body: 0046d650-0046d785
 */

void __thiscall FUN_0046d650(int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  
  uVar2 = param_2;
  uVar5 = *(uint *)(param_1 + 8);
  if (param_2 != uVar5) {
    if (uVar5 != 0) {
      uVar8 = (uint)*(ushort *)(uVar5 + 0xa0);
      iVar3 = 0;
      if (uVar8 != 0) {
        piVar1 = *(int **)(uVar5 + 0x9c);
        piVar7 = piVar1;
LAB_0046d683:
        if (*piVar7 != param_1) goto code_r0x0046d687;
        piVar7 = piVar1 + iVar3;
        for (piVar4 = piVar1 + iVar3 + 1; piVar4 != piVar1 + uVar8; piVar4 = piVar4 + 1) {
          *piVar7 = *piVar4;
          piVar7 = piVar7 + 1;
        }
        *(short *)(uVar5 + 0xa0) = *(short *)(uVar5 + 0xa0) + -1;
      }
    }
LAB_0046d6b5:
    *(uint *)(param_1 + 8) = param_2;
    if (param_2 != 0) {
      uVar5 = (uint)*(ushort *)(param_2 + 0xa0);
      if ((uint)*(ushort *)(param_2 + 0xa2) < uVar5 + 1) {
        uVar8 = uVar5;
        if (uVar5 < 2) {
          uVar8 = 1;
        }
        uVar6 = uVar5 + uVar8;
        if ((uint)DAT_00631b00 < uVar5 + uVar8) {
          uVar6 = (uint)DAT_00631b00;
        }
        iVar3 = FUN_00479990(uVar6 * 4,&param_2);
        if ((iVar3 != 0) && (param_2 != uVar6 * 4)) {
          uVar6 = param_2 >> 2;
        }
        FUN_004796b0(*(int *)(uVar2 + 0x9c),
                     *(int *)(uVar2 + 0x9c) + (uint)*(ushort *)(uVar2 + 0xa0) * 4,iVar3);
        FUN_00479a20(*(undefined4 *)(uVar2 + 0x9c),(uint)*(ushort *)(uVar2 + 0xa2) << 2);
        *(short *)(uVar2 + 0xa2) = (short)uVar6;
        *(int *)(uVar2 + 0x9c) = iVar3;
      }
      piVar1 = (int *)(*(int *)(uVar2 + 0x9c) + (uint)*(ushort *)(uVar2 + 0xa0) * 4);
      if (piVar1 != (int *)0x0) {
        *piVar1 = param_1;
      }
      *(short *)(uVar2 + 0xa0) = *(short *)(uVar2 + 0xa0) + 1;
    }
  }
  return;
code_r0x0046d687:
  iVar3 = iVar3 + 1;
  piVar7 = piVar7 + 1;
  if ((int)uVar8 <= iVar3) goto LAB_0046d6b5;
  goto LAB_0046d683;
}


