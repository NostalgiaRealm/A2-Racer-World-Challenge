
/* ==== FUN_0048bc20 @ 0048bc20 ==== 
 * signature: undefined FUN_0048bc20(void)
 * body: 0048bc20-0048bced
 */

int FUN_0048bc20(int *param_1,char param_2)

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
LAB_0048bc39:
  do {
    bVar2 = false;
    piVar3 = (int *)FUN_00554690();
    if (piVar3 == (int *)0x0) break;
    do {
      if (bVar2) goto LAB_0048bc39;
      if (piVar3 != (int *)0x0) {
        for (puVar4 = (undefined4 *)(**(code **)(*piVar3 + 4))(); puVar4 != (undefined4 *)0x0;
            puVar4 = (undefined4 *)puVar4[1]) {
          if (puVar4 == &DAT_00666f88) {
            FUN_0058f7e0(piVar3);
            local_4 = local_4 + 1;
            bVar2 = true;
            goto LAB_0048bc6c;
          }
        }
      }
      piVar3 = (int *)piVar3[4];
LAB_0048bc6c:
    } while (piVar3 != (int *)0x0);
  } while (bVar2);
  if ((param_2 != '\0') &&
     (puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))(), puVar4 != (undefined4 *)0x0)) {
    while (puVar4 != &DAT_00666f00) {
      puVar4 = (undefined4 *)puVar4[1];
      if (puVar4 == (undefined4 *)0x0) {
        return local_4;
      }
    }
    iVar1 = param_1[0x3c];
    iVar6 = 0;
    if (0 < iVar1) {
      do {
        iVar5 = FUN_0048bc20(*(undefined4 *)(param_1[0x3a] + iVar6 * 4),1);
        local_4 = local_4 + iVar5;
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar1);
    }
  }
  return local_4;
}


