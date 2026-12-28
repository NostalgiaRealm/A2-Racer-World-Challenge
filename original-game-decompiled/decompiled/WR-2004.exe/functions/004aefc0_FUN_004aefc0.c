
/* ==== FUN_004aefc0 @ 004aefc0 ==== 
 * signature: undefined FUN_004aefc0(void)
 * body: 004aefc0-004af020
 */

void __fastcall FUN_004aefc0(int *param_1)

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
  if (*(char *)(iVar2 + 0x40) == '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0xf) = 0;
  if (((char)param_1[7] != '\0') && (*(ushort *)(iVar2 + 8) != 0)) {
    piVar6 = *(int **)(iVar2 + 4);
    do {
      if ((int *)*piVar6 == param_1) {
        iVar3 = *(int *)(iVar2 + 4);
        uVar1 = *(ushort *)(iVar2 + 8);
        puVar7 = (undefined4 *)(iVar3 + iVar4 * 4);
        for (puVar5 = (undefined4 *)(iVar3 + 4 + iVar4 * 4);
            puVar5 != (undefined4 *)(iVar3 + (uint)uVar1 * 4); puVar5 = puVar5 + 1) {
          *puVar7 = *puVar5;
          puVar7 = puVar7 + 1;
        }
        *(short *)(iVar2 + 8) = *(short *)(iVar2 + 8) + -1;
        break;
      }
      iVar4 = iVar4 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(iVar2 + 8));
  }
                    /* WARNING: Could not recover jumptable at 0x004af01c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))();
  return;
}


