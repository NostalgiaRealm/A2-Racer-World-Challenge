
/* ==== FUN_00452bd0 @ 00452bd0 ==== 
 * signature: undefined FUN_00452bd0(void)
 * body: 00452bd0-00452df2
 */

undefined4 * __thiscall
FUN_00452bd0(undefined4 *param_1,char *param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  FUN_00588380();
  param_1[5] = &PTR_FUN_00609b38;
  param_1[7] = 1;
  param_1[10] = 1;
  param_1[8] = 0;
  param_1[9] = 0;
  uVar2 = FUN_00459f10(1);
  param_1[6] = uVar2;
  param_1[0xb] = &PTR_FUN_00609cf0;
  param_1[0xd] = 1;
  param_1[0x10] = 1;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  uVar2 = FUN_00459f60(1);
  param_1[0xc] = uVar2;
  param_1[0x11] = &PTR_FUN_00609ce8;
  param_1[0x13] = 1;
  param_1[0x16] = 1;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  uVar2 = FUN_00459f10(1);
  param_1[0x12] = uVar2;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *param_1 = &PTR_FUN_00609cb8;
  if (param_2 == (char *)0x0) {
    param_1[2] = 0;
  }
  else {
    uVar5 = 0xffffffff;
    pcVar3 = param_2;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar3 = (char *)thunk_FUN_00479a60(~uVar5);
    param_1[2] = pcVar3;
    do {
      cVar1 = *param_2;
      param_2 = param_2 + 1;
      *pcVar3 = cVar1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
  }
  param_1[3] = 0;
  param_1[4] = 0;
  uVar5 = param_1[7];
  if (param_3 != uVar5) {
    if (param_3 < (uint)param_1[8]) {
      piVar6 = (int *)(param_1[6] + param_3 * 4);
      iVar4 = param_1[8] - param_3;
      do {
        if (*piVar6 != 0) {
          param_1[9] = param_1[9] + -1;
        }
        piVar6 = piVar6 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      param_1[8] = param_3;
    }
    param_1[7] = param_3;
    uVar2 = FUN_0045a0c0(param_3,param_1[8],param_1[6],uVar5);
    param_1[6] = uVar2;
  }
  param_1[10] = param_4;
  if (param_3 != param_1[0xd]) {
    uVar5 = param_3;
    if (param_3 < (uint)param_1[0xe]) {
      do {
        iVar4 = *(int *)(param_1[0xc] + uVar5 * 4);
        FUN_0048ba30();
        if (iVar4 != 0) {
          param_1[0xf] = param_1[0xf] + -1;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)param_1[0xe]);
      param_1[0xe] = param_3;
    }
    uVar2 = param_1[0xd];
    param_1[0xd] = param_3;
    uVar2 = FUN_00459ff0(param_3,param_1[0xe],param_1[0xc],uVar2);
    param_1[0xc] = uVar2;
  }
  param_1[0x10] = param_4;
  uVar5 = param_1[0x13];
  if (param_3 != uVar5) {
    if (param_3 < (uint)param_1[0x14]) {
      piVar6 = (int *)(param_1[0x12] + param_3 * 4);
      iVar4 = param_1[0x14] - param_3;
      do {
        if (*piVar6 != 0) {
          param_1[0x15] = param_1[0x15] + -1;
        }
        piVar6 = piVar6 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      param_1[0x14] = param_3;
    }
    param_1[0x13] = param_3;
    uVar2 = FUN_0045a0c0(param_3,param_1[0x14],param_1[0x12],uVar5);
    param_1[0x12] = uVar2;
  }
  param_1[0x16] = param_4;
  param_1[0x1c] = 0;
  param_1[0x20] = 0;
  param_1[0x1d] = 0;
  param_1[0x1f] = 0;
  if (param_1[0x1a] != 0) {
    FUN_00401960();
  }
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined1 *)((int)param_1 + 0x85) = 0;
  *(undefined1 *)(param_1 + 0x23) = 0;
  param_1[0x22] = 0xff7fffff;
  *(undefined1 *)((int)param_1 + 0x8d) = 0;
  puVar7 = &DAT_006589b4;
  puVar8 = param_1 + 0x24;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  param_1[0x2d] = DAT_00658938;
  param_1[0x2e] = DAT_0065893c;
  param_1[0x2f] = DAT_00658940;
  return param_1;
}


