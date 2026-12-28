
/* ==== FUN_00489990 @ 00489990 ==== 
 * signature: undefined FUN_00489990(void)
 * body: 00489990-004899a6
 */

int FUN_00489990(int *param_1,char param_2)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int local_4;
  
  local_4 = 0;
  if (param_1 == (int *)0x0) {
    return 0;
  }
LAB_004899b0:
  do {
    bVar2 = false;
    piVar3 = (int *)FUN_00503500();
    if (piVar3 == (int *)0x0) break;
    do {
      if (bVar2) goto LAB_004899b0;
      if (piVar3 != (int *)0x0) {
        for (puVar4 = (undefined4 *)(**(code **)(*piVar3 + 4))(); puVar4 != (undefined4 *)0x0;
            puVar4 = (undefined4 *)puVar4[1]) {
          if (puVar4 == &DAT_00658910) {
            FUN_00588b50(piVar3);
            local_4 = local_4 + 1;
            bVar2 = true;
            goto LAB_004899e4;
          }
        }
      }
      piVar3 = (int *)piVar3[4];
LAB_004899e4:
    } while (piVar3 != (int *)0x0);
  } while (bVar2);
  if ((param_2 != '\0') &&
     (puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))(), puVar4 != (undefined4 *)0x0)) {
    while (puVar4 != &DAT_00658890) {
      puVar4 = (undefined4 *)puVar4[1];
      if (puVar4 == (undefined4 *)0x0) {
        return local_4;
      }
    }
    iVar1 = param_1[0x3c];
    iVar6 = 0;
    if (0 < iVar1) {
      do {
        iVar5 = FUN_00489990(*(undefined4 *)(param_1[0x3a] + iVar6 * 4),1);
        local_4 = local_4 + iVar5;
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar1);
    }
  }
  return local_4;
}


