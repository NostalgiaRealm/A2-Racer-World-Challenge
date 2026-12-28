
/* ==== FUN_004ca7f0 @ 004ca7f0 ==== 
 * signature: undefined FUN_004ca7f0(void)
 * body: 004ca7f0-004ca8f6
 */

void FUN_004ca7f0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  bool bVar6;
  int iVar7;
  int local_c;
  int local_4;
  
  do {
    bVar6 = true;
    local_c = 0;
    if (*(ushort *)(param_1 + 1) == 1 || (int)(*(ushort *)(param_1 + 1) - 1) < 0) {
      return;
    }
    do {
      iVar3 = *param_1;
      iVar1 = local_c * 8;
      iVar4 = *(int *)(iVar1 + 8 + iVar3);
      if (iVar4 < *(int *)(iVar1 + iVar3)) {
        iVar3 = *(int *)(iVar1 + 0xc + iVar3);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        iVar7 = *param_1;
        *(undefined4 *)(iVar1 + 8 + iVar7) = *(undefined4 *)(iVar1 + iVar7);
        piVar2 = (int *)(iVar1 + 4 + iVar7);
        if (piVar2 != (int *)(iVar1 + 0xc + iVar7)) {
          iVar7 = *piVar2;
          if ((iVar7 == 0) || (*(int *)(iVar7 + 8) == 0)) {
            iVar7 = 0;
          }
          FUN_0041b330(iVar7);
        }
        piVar2 = (int *)(*param_1 + iVar1) + 1;
        *(int *)(*param_1 + iVar1) = iVar4;
        if (&local_4 != piVar2) {
          if ((iVar3 == 0) || (*(int *)(iVar3 + 8) == 0)) {
            if (*piVar2 != 0) {
              FUN_00401e10();
            }
            *piVar2 = 0;
          }
          else {
            FUN_0041b330(iVar3);
          }
        }
        bVar6 = false;
        if (iVar3 != 0) {
          puVar5 = *(undefined4 **)(iVar3 + 8);
          if (((puVar5 != (undefined4 *)0x0) && (iVar1 = puVar5[1], iVar1 != 0)) &&
             (*(int *)(iVar1 + 4) == 2)) {
            *(undefined4 *)(iVar1 + 8) = 0;
            (**(code **)*puVar5)(1);
          }
          FUN_00401e10();
        }
      }
      local_c = local_c + 1;
    } while (local_c < (int)(*(ushort *)(param_1 + 1) - 1));
  } while (!bVar6);
  return;
}


