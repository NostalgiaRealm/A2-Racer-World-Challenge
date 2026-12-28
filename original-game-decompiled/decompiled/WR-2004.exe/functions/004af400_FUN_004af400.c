
/* ==== FUN_004af400 @ 004af400 ==== 
 * signature: undefined FUN_004af400(void)
 * body: 004af400-004af48d
 */

void __fastcall FUN_004af400(int *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  
  iVar2 = param_1[0x11];
  if (*(char *)(iVar2 + 0x40) != '\0') {
    *(undefined1 *)(param_1 + 0xf) = 0;
    if ((char)param_1[7] != '\0') {
      iVar4 = 0;
      if (*(ushort *)(iVar2 + 8) != 0) {
        piVar6 = *(int **)(iVar2 + 4);
LAB_004af427:
        if ((int *)*piVar6 != param_1) goto code_r0x004af42b;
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
    }
LAB_004af462:
    (**(code **)(*param_1 + 8))();
  }
  FUN_00479a20(param_1[0x16],(uint)*(ushort *)((int)param_1 + 0x5e) << 2);
  *(undefined2 *)(param_1 + 0x17) = 0;
  *(undefined2 *)((int)param_1 + 0x5e) = 0;
  param_1[0x16] = 0;
  return;
code_r0x004af42b:
  iVar4 = iVar4 + 1;
  piVar6 = piVar6 + 1;
  if ((int)(uint)*(ushort *)(iVar2 + 8) <= iVar4) goto LAB_004af462;
  goto LAB_004af427;
}


