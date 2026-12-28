
/* ==== FUN_0042a990 @ 0042a990 ==== 
 * signature: undefined FUN_0042a990(void)
 * body: 0042a990-0042aac4
 */

void __thiscall FUN_0042a990(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  iVar3 = *(ushort *)(param_1 + 0x16e) - 1;
  if (-1 < iVar3) {
    piVar6 = (int *)(*(int *)(param_1 + 0x170) + iVar3 * 4);
    do {
      if (*piVar6 == param_2) break;
      iVar3 = iVar3 + -1;
      piVar6 = piVar6 + -1;
    } while (-1 < iVar3);
  }
  uVar1 = *(ushort *)(param_1 + 0x16e) - 1;
  *(ushort *)(param_1 + 0x16e) = uVar1;
  if (iVar3 < (int)(uint)uVar1) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x170) + iVar3 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0x170) + 4 + iVar3 * 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x16e));
  }
  iVar3 = *(int *)(param_1 + 0x178);
  iVar7 = *(ushort *)(iVar3 + 0x1e) - 1;
  if (-1 < iVar7) {
    puVar4 = (undefined4 *)(*(int *)(iVar3 + 0x20) + iVar7 * 4);
    do {
      if (*(int *)*puVar4 == param_2) break;
      iVar7 = iVar7 + -1;
      puVar4 = puVar4 + -1;
    } while (-1 < iVar7);
  }
  iVar2 = *(int *)(*(int *)(iVar3 + 0x20) + iVar7 * 4);
  iVar5 = *(ushort *)(iVar2 + 6) - 1;
  if (-1 < iVar5) {
    piVar6 = (int *)(*(int *)(iVar2 + 8) + iVar5 * 4);
    do {
      if (*piVar6 == param_1) break;
      iVar5 = iVar5 + -1;
      piVar6 = piVar6 + -1;
    } while (-1 < iVar5);
  }
  uVar1 = *(ushort *)(iVar2 + 6) - 1;
  *(ushort *)(iVar2 + 6) = uVar1;
  if (iVar5 < (int)(uint)uVar1) {
    do {
      *(undefined4 *)(*(int *)(iVar2 + 8) + iVar5 * 4) =
           *(undefined4 *)(*(int *)(iVar2 + 8) + 4 + iVar5 * 4);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(iVar2 + 6));
  }
  if (*(short *)(iVar2 + 6) == 0) {
    if (iVar2 != 0) {
      iVar5 = *(int *)(iVar2 + 8);
      if (iVar5 != iVar2 + 0xc) {
        if (iVar5 != 0) {
          FUN_00423dd0(iVar5);
        }
        *(undefined4 *)(iVar2 + 8) = 0;
        *(undefined2 *)(iVar2 + 4) = 0;
      }
      *(undefined2 *)(iVar2 + 6) = 0;
      FUN_00423dd0(iVar2);
    }
    if (iVar7 < (int)(*(ushort *)(iVar3 + 0x1e) - 1)) {
      do {
        *(undefined4 *)(*(int *)(iVar3 + 0x20) + iVar7 * 4) =
             *(undefined4 *)(*(int *)(iVar3 + 0x20) + 4 + iVar7 * 4);
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)(*(ushort *)(iVar3 + 0x1e) - 1));
    }
    *(short *)(iVar3 + 0x1e) = *(short *)(iVar3 + 0x1e) + -1;
  }
  return;
}


