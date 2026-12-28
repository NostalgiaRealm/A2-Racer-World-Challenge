
/* ==== FUN_0053665e @ 0053665e ==== 
 * signature: undefined FUN_0053665e(void)
 * body: 0053665e-00536734
 */

void __thiscall FUN_0053665e(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_18 [4];
  char local_14;
  undefined3 uStack_13;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0xd;
  local_10 = 0;
  while( true ) {
    if (0xc < local_10) {
      thunk_FUN_004825b0(param_1);
      local_c = FUN_0045bfc0();
      cVar1 = FUN_0049b960(param_3);
      _local_14 = CONCAT31(uStack_13,cVar1);
      if (cVar1 == '\0') {
        FUN_0051bdd9(param_2,&DAT_006664f0);
      }
      else {
        uVar2 = FUN_005594b1(cVar1);
        FUN_004774b0(local_18,&DAT_0064cd90,uVar2);
        uVar2 = FUN_004a8f30();
        FUN_0051bdd9(param_2,uVar2);
        FUN_004780a0();
      }
      return;
    }
    if (param_3 == *(int *)(&DAT_0064ae90 + local_10 * 8)) break;
    local_10 = local_10 + 1;
  }
  FUN_0051bd96(param_2,*(undefined4 *)(&DAT_0064ae94 + local_10 * 8));
  return;
}


