
/* ==== FUN_00478a00 @ 00478a00 ==== 
 * signature: undefined FUN_00478a00(void)
 * body: 00478a00-00478b1b;00478b1f-00478b88
 */

undefined1 __thiscall FUN_00478a00(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 uVar6;
  undefined4 *puVar7;
  int iVar8;
  
  FUN_00477f50(param_2);
  uVar6 = 0;
  iVar8 = 0;
  if (*(short *)(param_1 + 0x18) != 0) {
    do {
      iVar2 = __strcmpi((char *)(*(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar8 * 4) + 0xc) + 6)
                        ,(char *)(param_2 + 6));
      if (iVar2 == 0) {
        puVar7 = *(undefined4 **)(*(int *)(param_1 + 0x14) + iVar8 * 4);
        goto LAB_00478a4d;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0x18));
  }
  puVar7 = (undefined4 *)0x0;
LAB_00478a4d:
  FUN_004780a0();
  if (puVar7 != (undefined4 *)0x0) {
    if ((int)puVar7[1] < 1) {
      iVar8 = 0;
      if (*(ushort *)(param_1 + 0x18) != 0) {
        piVar5 = *(int **)(param_1 + 0x14);
        while ((undefined4 *)*piVar5 != puVar7) {
          iVar8 = iVar8 + 1;
          piVar5 = piVar5 + 1;
          if ((int)(uint)*(ushort *)(param_1 + 0x18) <= iVar8) {
            (**(code **)*puVar7)(1);
            return 0;
          }
        }
        *(undefined4 *)((*(int **)(param_1 + 0x14))[iVar8] + 8) = 0;
        uVar1 = *(ushort *)(param_1 + 0x18);
        iVar2 = *(int *)(param_1 + 0x14);
        puVar3 = (undefined4 *)(iVar2 + iVar8 * 4);
        for (puVar4 = (undefined4 *)(iVar2 + 4 + iVar8 * 4);
            puVar4 != (undefined4 *)(iVar2 + (uint)uVar1 * 4); puVar4 = puVar4 + 1) {
          *puVar3 = *puVar4;
          puVar3 = puVar3 + 1;
        }
        uVar6 = 1;
        *(short *)(param_1 + 0x18) = *(short *)(param_1 + 0x18) + -1;
      }
      (**(code **)*puVar7)(1);
      return uVar6;
    }
    iVar8 = 0;
    if (*(ushort *)(param_1 + 0x18) != 0) {
      piVar5 = *(int **)(param_1 + 0x14);
      do {
        if ((undefined4 *)*piVar5 == puVar7) {
          *(undefined4 *)((*(int **)(param_1 + 0x14))[iVar8] + 8) = 0;
          uVar1 = *(ushort *)(param_1 + 0x18);
          iVar2 = *(int *)(param_1 + 0x14);
          puVar7 = (undefined4 *)(iVar2 + iVar8 * 4);
          for (puVar3 = (undefined4 *)(iVar2 + 4 + iVar8 * 4);
              puVar3 != (undefined4 *)(iVar2 + (uint)uVar1 * 4); puVar3 = puVar3 + 1) {
            *puVar7 = *puVar3;
            puVar7 = puVar7 + 1;
          }
          *(short *)(param_1 + 0x18) = *(short *)(param_1 + 0x18) + -1;
          return 1;
        }
        iVar8 = iVar8 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0x18));
      return 0;
    }
  }
  return 0;
}


