
/* ==== FUN_00606910 @ 00606910 ==== 
 * signature: undefined FUN_00606910(void)
 * body: 00606910-00606a6d
 */

int __thiscall FUN_00606910(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int local_4;
  
  local_4 = 0;
LAB_0060692b:
  do {
    bVar2 = false;
    uVar4 = param_1[9] - param_1[10];
    if ((*(char *)(param_1 + 6) == '\0') || ((int)param_1[5] < (int)param_1[4])) {
      uVar4 = uVar4 - param_1[1];
    }
    if (param_3 - local_4 < (int)uVar4) {
      uVar4 = param_3 - local_4;
    }
    if (0 < (int)uVar4) {
      puVar7 = (undefined4 *)(param_1[7] + param_1[10]);
      puVar9 = param_2;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      param_2 = (undefined4 *)((int)param_2 + uVar4);
      local_4 = local_4 + uVar4;
      param_1[10] = param_1[10] + uVar4;
      bVar2 = true;
      if (local_4 == param_3) {
        return local_4;
      }
    }
    iVar8 = param_1[9];
    if ((*(char *)(param_1 + 6) == '\0') || (iVar6 = iVar8, (int)param_1[5] < (int)param_1[4])) {
      iVar6 = iVar8 - param_1[1];
    }
    iVar1 = param_1[10];
    if ((iVar6 <= iVar1) && ((int)(param_1[8] - param_1[1]) <= iVar8)) {
      FUN_00559d80(param_1[7],iVar1 + param_1[7],iVar8 - iVar1);
      param_1[9] = param_1[9] - param_1[10];
      param_1[10] = 0;
      bVar2 = true;
    }
    cVar3 = FUN_00606a70();
    if (cVar3 != '\0') {
      bVar2 = true;
    }
    iVar8 = param_1[5];
    if (0 < iVar8) {
      FUN_00559d80(param_1[2],iVar8 + param_1[2],param_1[4] - iVar8);
      param_1[4] = param_1[4] - param_1[5];
      param_1[5] = 0;
      bVar2 = true;
    }
    if (*(char *)(param_1 + 6) == '\0') {
      iVar8 = param_1[3] - param_1[4];
      if (0 < iVar8) {
        iVar6 = (**(code **)*param_1)(param_1[2] + param_1[4],iVar8);
        if (iVar6 < iVar8) {
          *(undefined1 *)(param_1 + 6) = 1;
        }
        param_1[4] = param_1[4] + iVar6;
        goto LAB_0060692b;
      }
    }
    if (!bVar2) {
      return local_4;
    }
  } while( true );
}


