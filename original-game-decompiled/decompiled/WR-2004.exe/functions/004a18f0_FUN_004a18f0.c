
/* ==== FUN_004a18f0 @ 004a18f0 ==== 
 * signature: undefined FUN_004a18f0(void)
 * body: 004a18f0-004a1a8b
 */

int __thiscall FUN_004a18f0(int *param_1,undefined **param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 unaff_retaddr;
  undefined **ppuStack_28;
  undefined *local_1c;
  undefined4 local_18 [2];
  undefined4 *apuStack_10 [3];
  int iStack_4;
  
  iVar4 = param_1[3];
  ppuStack_28 = param_2;
  piVar3 = (int *)FUN_00489760(local_18);
  FUN_00475330(&local_1c,s__s__d_0063420c,*piVar3 + 6,iVar4);
  ppuStack_28 = (undefined **)0x4a192b;
  FUN_00475e70();
  ppuStack_28 = &local_1c;
  iVar4 = (**(code **)(*param_1 + 0x14))();
  FUN_0049e4c0(unaff_retaddr,2);
  (**(code **)(*param_1 + 0x30))(iVar4,param_2,param_3,param_4);
  FUN_0043afc0();
  ppuStack_28 = (undefined **)0x1;
  local_1c = (undefined *)0x0;
  local_18[0] = 0;
  FUN_00433100(&ppuStack_28);
  puVar5 = (undefined4 *)thunk_FUN_00479a60(8);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    *puVar5 = &PTR_FUN_0060c5fc;
    puVar5[1] = iVar4;
  }
  *(undefined4 **)(iVar4 + 0xa0) = puVar5;
  FUN_0043afe0(puVar5);
  FUN_004320e0(1);
  FUN_004bf620(apuStack_10);
  if (DAT_00657231 == '\0') {
    FUN_00485640(0);
    ppuStack_28 = &PTR_FUN_0060c5a0;
    DAT_00633d35 = 1;
    DAT_00657232 = '\0';
    DAT_00657233 = 1;
    FUN_004856d0(iStack_4);
    cVar2 = DAT_00657232;
    ppuStack_28 = &PTR_FUN_0060bb90;
    FUN_004acac0(1);
    if (iStack_4 != 0) {
      FUN_00401960();
    }
    if (cVar2 != '\0') {
      FUN_0049e4c0(0,*(undefined4 *)(iVar4 + 0x30));
    }
  }
  else if (iStack_4 != 0) {
    FUN_00401960();
  }
  FUN_00475e70();
  if ((apuStack_10[0] != (undefined4 *)0x0) &&
     (iVar1 = apuStack_10[0][1], apuStack_10[0][1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*apuStack_10[0])(1);
  }
  return iVar4;
}


