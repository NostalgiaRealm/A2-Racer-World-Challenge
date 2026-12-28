
/* ==== FUN_0043e540 @ 0043e540 ==== 
 * signature: undefined FUN_0043e540(void)
 * body: 0043e540-0043e698
 */

void __thiscall FUN_0043e540(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  ushort *puVar7;
  uint uVar8;
  int iVar9;
  ushort uVar10;
  int *piVar11;
  
  puVar4 = (undefined4 *)param_2[8];
  while (puVar4 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar4;
    FUN_0042c0f0(puVar4);
    FUN_0042c070(puVar4);
    FUN_0042c190(puVar4);
    FUN_0042c120(puVar4);
    puVar4 = puVar1;
  }
  uVar5 = (uint)*(ushort *)((int)param_2 + 0x26);
  do {
    while( true ) {
      uVar5 = uVar5 - 1;
      if ((int)uVar5 < 0) {
        (**(code **)(*param_2 + 0x18))(1);
        return;
      }
      uVar2 = *(undefined4 *)(param_2[10] + uVar5 * 4);
      iVar6 = FUN_00437410(param_2);
      puVar7 = (ushort *)FUN_00437410(param_1);
      if (puVar7 != (ushort *)0x0) break;
      FUN_004374b0(iVar6);
      *(undefined4 *)(iVar6 + 8) = param_1;
      FUN_00437450(iVar6);
      FUN_0042c240(uVar2);
      FUN_0042c1c0(uVar2);
    }
    iVar6 = FUN_00437410(param_2);
    uVar8 = (uint)*(ushort *)(iVar6 + 2);
    while (uVar8 = uVar8 - 1, -1 < (int)uVar8) {
      iVar3 = *(int *)(*(int *)(iVar6 + 4) + uVar8 * 4);
      if (*puVar7 <= puVar7[1]) {
        FUN_00428ee0();
      }
      *(int *)(*(int *)(puVar7 + 2) + (uint)puVar7[1] * 4) = iVar3;
      puVar7[1] = puVar7[1] + 1;
      iVar9 = *(ushort *)(iVar6 + 2) - 1;
      if (-1 < iVar9) {
        piVar11 = (int *)(*(int *)(iVar6 + 4) + iVar9 * 4);
        do {
          if (*piVar11 == iVar3) break;
          iVar9 = iVar9 + -1;
          piVar11 = piVar11 + -1;
        } while (-1 < iVar9);
      }
      uVar10 = *(ushort *)(iVar6 + 2) - 1;
      *(ushort *)(iVar6 + 2) = uVar10;
      if (iVar9 < (int)(uint)uVar10) {
        do {
          *(undefined4 *)(*(int *)(iVar6 + 4) + iVar9 * 4) =
               *(undefined4 *)(*(int *)(iVar6 + 4) + 4 + iVar9 * 4);
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)(uint)*(ushort *)(iVar6 + 2));
      }
    }
    FUN_004374e0(iVar6);
  } while( true );
}


