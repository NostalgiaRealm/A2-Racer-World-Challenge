
/* ==== FUN_00576230 @ 00576230 ==== 
 * signature: undefined FUN_00576230(void)
 * body: 00576230-00576393
 */

void __thiscall FUN_00576230(int param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 local_44;
  char local_40 [64];
  
  iVar4 = param_2;
  FUN_005682d0(param_2);
  pcVar12 = DAT_00658ae8;
  uVar9 = 0xffffffff;
  pcVar11 = DAT_00658ae8;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar2 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar2 != '\0');
  uVar5 = thunk_FUN_00479a60(~uVar9 + 8);
  FUN_00553aaf(uVar5,s______s_____006438ac,pcVar12);
  uVar9 = *(uint *)(iVar4 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar4 + 8) <= uVar9) {
    FUN_0045a120(*(int *)(iVar4 + 0x14) + uVar9);
  }
  FUN_00459330(uVar9,&param_2);
  puVar1 = (undefined4 *)(param_1 + 0xf4);
  uVar9 = (uint)(*(int *)(param_1 + 0xf4) != 0);
  if (*(int *)(param_1 + 0xf8) != 0) {
    iVar6 = FUN_0048b770();
    uVar9 = uVar9 + iVar6;
  }
  if (uVar9 != 0) {
    param_2 = 0;
    for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[1]) {
      uVar5 = *puVar1;
      FUN_00553aaf(local_40,s_node__d__00644044,param_2);
      uVar9 = 0xffffffff;
      pcVar12 = local_40;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        cVar2 = *pcVar12;
        pcVar12 = pcVar12 + 1;
      } while (cVar2 != '\0');
      uVar7 = thunk_FUN_00479a60(~uVar9 + 0xf);
      FUN_00553aaf(uVar7,s__s____p_00643cd0,local_40,uVar5);
      uVar9 = *(uint *)(iVar4 + 0xc);
      local_44 = uVar7;
      if (*(uint *)(iVar4 + 8) <= uVar9) {
        uVar3 = *(uint *)(iVar4 + 8);
        uVar8 = *(int *)(iVar4 + 0x14) + uVar9;
        if (uVar8 != uVar3) {
          if (uVar8 < uVar9) {
            piVar10 = (int *)(*(int *)(iVar4 + 4) + uVar8 * 4);
            iVar6 = uVar9 - uVar8;
            do {
              if (*piVar10 != 0) {
                *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + -1;
              }
              piVar10 = piVar10 + 1;
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
            *(uint *)(iVar4 + 0xc) = uVar8;
          }
          *(uint *)(iVar4 + 8) = uVar8;
          uVar5 = FUN_0045a0c0(uVar8,*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 4),uVar3);
          *(undefined4 *)(iVar4 + 4) = uVar5;
        }
      }
      FUN_00459330(uVar9,&local_44);
      param_2 = param_2 + 1;
    }
  }
  return;
}


