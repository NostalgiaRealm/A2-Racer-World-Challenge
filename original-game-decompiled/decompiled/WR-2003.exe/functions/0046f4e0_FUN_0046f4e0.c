
/* ==== FUN_0046f4e0 @ 0046f4e0 ==== 
 * signature: undefined FUN_0046f4e0(void)
 * body: 0046f4e0-0046f644
 */

void __thiscall FUN_0046f4e0(int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  
  uVar2 = param_2;
  uVar5 = *(uint *)(param_1 + 8);
  if (param_2 != uVar5) {
    if (uVar5 != 0) {
      uVar7 = (uint)*(ushort *)(uVar5 + 0xa0);
      iVar3 = 0;
      if (uVar7 != 0) {
        piVar1 = *(int **)(uVar5 + 0x9c);
        piVar8 = piVar1;
LAB_0046f515:
        if (*piVar8 != param_1) goto code_r0x0046f519;
        piVar8 = piVar1 + iVar3;
        for (piVar4 = piVar1 + iVar3 + 1; piVar4 != piVar1 + uVar7; piVar4 = piVar4 + 1) {
          *piVar8 = *piVar4;
          piVar8 = piVar8 + 1;
        }
        param_2 = (*(int *)(uVar5 + 0x9c) + (uint)*(ushort *)(uVar5 + 0xa0) * 4) - 4;
        *(ushort *)(uVar5 + 0xa0) = *(ushort *)(uVar5 + 0xa0) - 1;
      }
    }
LAB_0046f568:
    *(uint *)(param_1 + 8) = uVar2;
    if (uVar2 != 0) {
      uVar5 = (uint)*(ushort *)(uVar2 + 0xa0);
      if ((uint)*(ushort *)(uVar2 + 0xa2) < uVar5 + 1) {
        uVar7 = uVar5;
        if (*(ushort *)(uVar2 + 0xa0) < 2) {
          uVar7 = 1;
        }
        uVar6 = uVar5 + uVar7;
        if ((uint)DAT_0063fdc4 < uVar5 + uVar7) {
          uVar6 = (uint)DAT_0063fdc4;
        }
        iVar3 = FUN_0047baf0(uVar6 * 4,&param_2);
        if ((iVar3 != 0) && (param_2 != uVar6 * 4)) {
          uVar6 = param_2 >> 2;
        }
        FUN_0054f320(*(int *)(uVar2 + 0x9c),
                     *(int *)(uVar2 + 0x9c) + (uint)*(ushort *)(uVar2 + 0xa0) * 4,iVar3);
        FUN_0047bb80(*(undefined4 *)(uVar2 + 0x9c),(uint)*(ushort *)(uVar2 + 0xa2) << 2);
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
code_r0x0046f519:
  iVar3 = iVar3 + 1;
  piVar8 = piVar8 + 1;
  if ((int)uVar7 <= iVar3) goto LAB_0046f568;
  goto LAB_0046f515;
}


