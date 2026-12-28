
/* ==== FUN_00476780 @ 00476780 ==== 
 * signature: undefined FUN_00476780(void)
 * body: 00476780-004768be
 */

undefined1 __thiscall FUN_00476780(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  undefined1 uVar7;
  undefined4 *puVar8;
  int iVar9;
  
  FUN_00475d20(param_2);
  uVar7 = 0;
  if (*(short *)(param_1 + 0x18) != 0) {
    iVar9 = 0;
    do {
      iVar2 = __strcmpi((char *)(*(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar9 * 4) + 0xc) + 6)
                        ,(char *)(param_2 + 6));
      if (iVar2 == 0) {
        puVar8 = *(undefined4 **)(*(int *)(param_1 + 0x14) + iVar9 * 4);
        goto LAB_004767cc;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0x18));
  }
  puVar8 = (undefined4 *)0x0;
LAB_004767cc:
  FUN_00475e70();
  if (puVar8 != (undefined4 *)0x0) {
    uVar6 = (uint)*(ushort *)(param_1 + 0x18);
    if ((int)puVar8[1] < 1) {
      iVar9 = 0;
      if (uVar6 != 0) {
        piVar5 = *(int **)(param_1 + 0x14);
        while ((undefined4 *)*piVar5 != puVar8) {
          iVar9 = iVar9 + 1;
          piVar5 = piVar5 + 1;
          if ((int)uVar6 <= iVar9) {
            (**(code **)*puVar8)(1);
            return 0;
          }
        }
        *(undefined4 *)((*(int **)(param_1 + 0x14))[iVar9] + 8) = 0;
        iVar2 = *(int *)(param_1 + 0x14);
        uVar1 = *(ushort *)(param_1 + 0x18);
        puVar3 = (undefined4 *)(iVar2 + iVar9 * 4);
        for (puVar4 = (undefined4 *)(iVar2 + 4 + iVar9 * 4);
            puVar4 != (undefined4 *)(iVar2 + (uint)uVar1 * 4); puVar4 = puVar4 + 1) {
          *puVar3 = *puVar4;
          puVar3 = puVar3 + 1;
        }
        *(short *)(param_1 + 0x18) = *(short *)(param_1 + 0x18) + -1;
        uVar7 = 1;
      }
      (**(code **)*puVar8)(1);
      return uVar7;
    }
    iVar9 = 0;
    if (uVar6 != 0) {
      piVar5 = *(int **)(param_1 + 0x14);
      do {
        if ((undefined4 *)*piVar5 == puVar8) {
          *(undefined4 *)((*(int **)(param_1 + 0x14))[iVar9] + 8) = 0;
          iVar2 = *(int *)(param_1 + 0x14);
          uVar1 = *(ushort *)(param_1 + 0x18);
          puVar8 = (undefined4 *)(iVar2 + iVar9 * 4);
          for (puVar3 = (undefined4 *)(iVar2 + 4 + iVar9 * 4);
              puVar3 != (undefined4 *)(iVar2 + (uint)uVar1 * 4); puVar3 = puVar3 + 1) {
            *puVar8 = *puVar3;
            puVar8 = puVar8 + 1;
          }
          *(short *)(param_1 + 0x18) = *(short *)(param_1 + 0x18) + -1;
          return 1;
        }
        iVar9 = iVar9 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar9 < (int)uVar6);
      return 0;
    }
  }
  return 0;
}


