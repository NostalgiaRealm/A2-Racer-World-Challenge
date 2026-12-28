
/* ==== FUN_004b1b70 @ 004b1b70 ==== 
 * signature: undefined FUN_004b1b70(void)
 * body: 004b1b70-004b1bf9
 */

void __fastcall FUN_004b1b70(int *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  
  iVar2 = param_1[0x11];
  iVar4 = 0;
  if (*(char *)(iVar2 + 0x40) != '\0') {
    *(undefined1 *)(param_1 + 0xf) = 0;
    if (((char)param_1[7] != '\0') && (*(ushort *)(iVar2 + 8) != 0)) {
      piVar6 = *(int **)(iVar2 + 4);
      while ((int *)*piVar6 != param_1) {
        iVar4 = iVar4 + 1;
        piVar6 = piVar6 + 1;
        if ((int)(uint)*(ushort *)(iVar2 + 8) <= iVar4) {
          (**(code **)(*param_1 + 8))();
          return;
        }
      }
      iVar3 = *(int *)(iVar2 + 4);
      uVar1 = *(ushort *)(iVar2 + 8);
      puVar7 = (undefined4 *)(iVar3 + iVar4 * 4);
      for (puVar5 = (undefined4 *)(iVar3 + 4 + iVar4 * 4);
          puVar5 != (undefined4 *)(iVar3 + (uint)uVar1 * 4); puVar5 = puVar5 + 1) {
        *puVar7 = *puVar5;
        puVar7 = puVar7 + 1;
      }
      *(short *)(iVar2 + 8) = *(short *)(iVar2 + 8) + -1;
    }
    (**(code **)(*param_1 + 8))();
  }
  return;
}


