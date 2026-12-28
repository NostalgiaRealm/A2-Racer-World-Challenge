
/* ==== FUN_004b8c30 @ 004b8c30 ==== 
 * signature: undefined FUN_004b8c30(void)
 * body: 004b8c30-004b8d45
 */

undefined4 FUN_004b8c30(int *param_1,undefined4 *param_2,uint *param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  undefined2 local_c;
  undefined1 local_a;
  uint local_8;
  undefined4 local_4;
  
  local_4 = DAT_00636124;
  local_c = DAT_00636120;
  local_a = DAT_00636122;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0xffffffff;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = 0xffffffff;
  }
  FUN_00475d20(&local_4);
  piVar2 = param_1;
  iVar3 = FUN_00475540(&local_8,0);
  FUN_00475e70();
  if (-1 < iVar3) {
    uVar6 = 0xffffffff;
    pcVar7 = (char *)&local_4;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    local_8 = FUN_00553c28(~uVar6 + *piVar2 + 5 + iVar3);
    if ((-1 < (int)local_8) && ((int)local_8 < 0x33)) {
      FUN_00475d20(&local_c);
      iVar4 = FUN_00475540(&param_1,iVar3);
      FUN_00475e70();
      if (iVar3 < iVar4) {
        uVar6 = 0xffffffff;
        pcVar7 = (char *)&local_c;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        uVar5 = FUN_00553c28(~uVar6 + *piVar2 + 5 + iVar4);
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = uVar5;
        }
        if (param_3 != (uint *)0x0) {
          *param_3 = local_8;
        }
        return 1;
      }
    }
  }
  return 0;
}


