
/* ==== FUN_00489680 @ 00489680 ==== 
 * signature: undefined FUN_00489680(void)
 * body: 00489680-0048975d
 */

void FUN_00489680(int *param_1,code *param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  
  iVar3 = param_4;
  if (param_4 != 0) {
    *(undefined1 *)(param_4 + 0x18) = 1;
  }
  (*param_2)(param_1,param_3,param_4);
  if (iVar3 != 0) {
    if (*(char *)(iVar3 + 0x18) == '\0') {
      return;
    }
    uVar6 = *(uint *)(iVar3 + 0xc);
    if (*(uint *)(iVar3 + 8) <= uVar6) {
      FUN_0045a120(*(int *)(iVar3 + 0x14) + uVar6);
    }
    FUN_00459330(uVar6,&param_1);
  }
  if (param_1 != (int *)0x0) {
    for (puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00658890) {
        puVar1 = (uint *)(param_1 + 0x3c);
        uVar6 = 0;
        if (param_1[0x3c] != 0) {
          piVar2 = param_1 + 0x3a;
          do {
            iVar5 = *(int *)(*piVar2 + uVar6 * 4);
            if (iVar5 != 0) {
              FUN_00489680(iVar5,param_2,param_3,iVar3);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < *puVar1);
        }
        break;
      }
    }
  }
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) != 0)) {
    iVar5 = *(int *)(iVar3 + 0xc) + -1;
    *(int *)(iVar3 + 0xc) = iVar5;
    piVar2 = (int *)(*(int *)(iVar3 + 4) + iVar5 * 4);
    iVar5 = *piVar2;
    *piVar2 = 0;
    if (iVar5 != 0) {
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
    }
  }
  return;
}


