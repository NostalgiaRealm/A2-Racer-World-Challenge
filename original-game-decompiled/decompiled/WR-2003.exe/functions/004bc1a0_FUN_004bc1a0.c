
/* ==== FUN_004bc1a0 @ 004bc1a0 ==== 
 * signature: undefined FUN_004bc1a0(void)
 * body: 004bc1a0-004bc2b5
 */

undefined4 FUN_004bc1a0(int *param_1,undefined4 *param_2,uint *param_3)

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
  
  local_4 = DAT_006444ac;
  local_c = DAT_006444a8;
  local_a = DAT_006444aa;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0xffffffff;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = 0xffffffff;
  }
  FUN_00477f50(&local_4);
  piVar2 = param_1;
  iVar3 = FUN_004776e0(&local_8,0);
  FUN_004780a0();
  if (-1 < iVar3) {
    uVar6 = 0xffffffff;
    pcVar7 = (char *)&local_4;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    local_8 = FUN_00559778(~uVar6 + *piVar2 + 5 + iVar3);
    if ((-1 < (int)local_8) && ((int)local_8 < 0x33)) {
      FUN_00477f50(&local_c);
      iVar4 = FUN_004776e0(&param_1,iVar3);
      FUN_004780a0();
      if (iVar3 < iVar4) {
        uVar6 = 0xffffffff;
        pcVar7 = (char *)&local_c;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        uVar5 = FUN_00559778(~uVar6 + *piVar2 + 5 + iVar4);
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


