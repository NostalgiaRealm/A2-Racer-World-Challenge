
/* ==== FUN_0043f940 @ 0043f940 ==== 
 * signature: undefined FUN_0043f940(void)
 * body: 0043f940-0043faa3
 */

void __thiscall FUN_0043f940(undefined4 param_1,int *param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  ushort *puVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  
  puVar5 = (undefined4 *)param_2[8];
  while (puVar5 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar5;
    FUN_0042cc30(puVar5);
    FUN_0042cbb0(puVar5);
    FUN_0042ccd0(puVar5);
    FUN_0042cc60(puVar5);
    puVar5 = puVar2;
  }
  uVar6 = (uint)*(ushort *)((int)param_2 + 0x26);
  do {
    while( true ) {
      uVar6 = uVar6 - 1;
      if ((int)uVar6 < 0) {
        if (param_2 != (int *)0x0) {
          (**(code **)(*param_2 + 0x18))(1);
        }
        return;
      }
      uVar3 = *(undefined4 *)(param_2[10] + uVar6 * 4);
      iVar7 = FUN_004384b0(param_2);
      puVar8 = (ushort *)FUN_004384b0(param_1);
      if (puVar8 != (ushort *)0x0) break;
      FUN_00438560(iVar7);
      *(undefined4 *)(iVar7 + 8) = param_1;
      FUN_00438500(iVar7);
      FUN_0042cd80(uVar3);
      FUN_0042cd00(uVar3);
    }
    iVar7 = FUN_004384b0(param_2);
    uVar9 = (uint)*(ushort *)(iVar7 + 2);
    while (uVar9 = uVar9 - 1, -1 < (int)uVar9) {
      iVar4 = *(int *)(*(int *)(iVar7 + 4) + uVar9 * 4);
      if (*puVar8 <= puVar8[1]) {
        FUN_00429870();
      }
      *(int *)(*(int *)(puVar8 + 2) + (uint)puVar8[1] * 4) = iVar4;
      puVar8[1] = puVar8[1] + 1;
      iVar10 = *(ushort *)(iVar7 + 2) - 1;
      if (-1 < iVar10) {
        piVar11 = (int *)(*(int *)(iVar7 + 4) + iVar10 * 4);
        do {
          if (*piVar11 == iVar4) break;
          iVar10 = iVar10 + -1;
          piVar11 = piVar11 + -1;
        } while (-1 < iVar10);
      }
      uVar1 = *(ushort *)(iVar7 + 2) - 1;
      *(ushort *)(iVar7 + 2) = uVar1;
      if (iVar10 < (int)(uint)uVar1) {
        do {
          *(undefined4 *)(*(int *)(iVar7 + 4) + iVar10 * 4) =
               *(undefined4 *)(*(int *)(iVar7 + 4) + 4 + iVar10 * 4);
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)(uint)*(ushort *)(iVar7 + 2));
      }
    }
    FUN_00438590(iVar7);
  } while( true );
}


