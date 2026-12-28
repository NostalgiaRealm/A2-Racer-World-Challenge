
/* ==== FUN_0048b7a0 @ 0048b7a0 ==== 
 * signature: undefined FUN_0048b7a0(void)
 * body: 0048b7a0-0048b844
 */

void __thiscall FUN_0048b7a0(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  if (param_3 != 0) {
    iVar3 = *param_1;
    iVar7 = iVar3 + param_2 * 0xc;
    uVar2 = *(ushort *)(param_1 + 1);
    for (iVar5 = iVar3 + (param_2 + param_3) * 0xc; iVar5 != iVar3 + (uint)uVar2 * 0xc;
        iVar5 = iVar5 + 0xc) {
      FUN_004595c0(iVar5);
      FUN_004595c0(iVar5 + 4);
      *(undefined1 *)(iVar7 + 8) = *(undefined1 *)(iVar5 + 8);
      iVar7 = iVar7 + 0xc;
    }
    uVar2 = *(ushort *)(param_1 + 1);
    iVar7 = *param_1;
    for (piVar6 = (int *)(iVar7 + ((uint)uVar2 - param_3) * 0xc);
        piVar6 != (int *)(iVar7 + (uint)uVar2 * 0xc); piVar6 = piVar6 + 3) {
      puVar4 = (undefined4 *)piVar6[1];
      if (puVar4 != (undefined4 *)0x0) {
        piVar1 = puVar4 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)*puVar4)(1);
        }
      }
      if (*piVar6 != 0) {
        FUN_00401960();
      }
    }
    *(short *)(param_1 + 1) = (short)param_1[1] - (short)param_3;
  }
  return;
}


