
/* ==== FUN_004ce5f0 @ 004ce5f0 ==== 
 * signature: undefined FUN_004ce5f0(void)
 * body: 004ce5f0-004ce6f7
 */

void FUN_004ce5f0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;
  int local_8;
  int local_4;
  
  do {
    bVar5 = true;
    local_8 = 0;
    if (*(ushort *)(param_1 + 1) == 1 || (int)(*(ushort *)(param_1 + 1) - 1) < 0) {
      return;
    }
    do {
      iVar2 = *param_1;
      iVar1 = local_8 * 8;
      iVar3 = *(int *)(iVar1 + 8 + iVar2);
      if (iVar3 < *(int *)(iVar1 + iVar2)) {
        iVar2 = *(int *)(iVar1 + 0xc + iVar2);
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        }
        iVar7 = *param_1;
        *(undefined4 *)(iVar1 + 8 + iVar7) = *(undefined4 *)(iVar1 + iVar7);
        piVar6 = (int *)(iVar1 + 4 + iVar7);
        if (piVar6 != (int *)(iVar1 + 0xc + iVar7)) {
          iVar7 = *piVar6;
          if ((iVar7 == 0) || (*(int *)(iVar7 + 8) == 0)) {
            iVar7 = 0;
          }
          FUN_0041bb00(iVar7);
        }
        iVar7 = *param_1;
        *(int *)(iVar1 + iVar7) = iVar3;
        piVar6 = (int *)(iVar1 + iVar7) + 1;
        if (&local_4 != piVar6) {
          if ((iVar2 == 0) || (*(int *)(iVar2 + 8) == 0)) {
            if (*piVar6 != 0) {
              FUN_00401e50();
            }
            *piVar6 = 0;
          }
          else {
            FUN_0041bb00(iVar2);
          }
        }
        bVar5 = false;
        if (iVar2 != 0) {
          puVar4 = *(undefined4 **)(iVar2 + 8);
          if (((puVar4 != (undefined4 *)0x0) && (iVar1 = puVar4[1], iVar1 != 0)) &&
             (*(int *)(iVar1 + 4) == 2)) {
            *(undefined4 *)(iVar1 + 8) = 0;
            (**(code **)*puVar4)(1);
          }
          FUN_00401e50();
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < (int)(*(ushort *)(param_1 + 1) - 1));
  } while (!bVar5);
  return;
}


