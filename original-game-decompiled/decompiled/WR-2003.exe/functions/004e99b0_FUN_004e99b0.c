
/* ==== FUN_004e99b0 @ 004e99b0 ==== 
 * signature: undefined FUN_004e99b0(void)
 * body: 004e99b0-004e99b6;004e99b8-004e9a70
 */

int FUN_004e99b0(int param_1,undefined4 param_2)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  
  iVar3 = param_1;
  iVar6 = 0;
  iVar4 = FUN_0048bbc0(param_1);
  if (iVar4 != 0) {
    FUN_00477f50(iVar4);
    iVar4 = FUN_004e9820(&param_1);
    if (iVar4 != 0) {
      FUN_0048bcf0(iVar3,&param_1);
      iVar6 = iVar4;
    }
    FUN_004780a0();
  }
  if (((char)param_2 != '\0') && (uVar7 = 0, *(int *)(iVar3 + 0xf0) != 0)) {
    do {
      piVar1 = *(int **)(*(int *)(iVar3 + 0xe8) + uVar7 * 4);
      if (piVar1 != (int *)0x0) {
        for (puVar5 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar5 != (undefined4 *)0x0;
            puVar5 = (undefined4 *)puVar5[1]) {
          if (puVar5 == &DAT_00666f00) {
            bVar2 = 1;
            goto LAB_004e9a3f;
          }
        }
        bVar2 = 0;
LAB_004e9a3f:
        if ((-(uint)bVar2 & (uint)piVar1) != 0) {
          iVar4 = FUN_004e99b0(-(uint)bVar2 & (uint)piVar1,param_2);
          iVar6 = iVar6 + iVar4;
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(iVar3 + 0xf0));
  }
  return iVar6;
}


