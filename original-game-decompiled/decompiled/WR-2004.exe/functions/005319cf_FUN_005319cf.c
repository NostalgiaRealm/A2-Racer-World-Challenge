
/* ==== FUN_005319cf @ 005319cf ==== 
 * signature: undefined FUN_005319cf(void)
 * body: 005319cf-00531aa5
 */

void __thiscall FUN_005319cf(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_18 [7];
  char local_11;
  undefined3 uStack_10;
  undefined1 uStack_d;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0xd;
  uStack_10 = 0;
  uStack_d = 0;
  while( true ) {
    if (0xc < CONCAT13(uStack_d,uStack_10)) {
      thunk_FUN_00480530(param_1);
      local_c = FUN_0045a4c0();
      cVar1 = FUN_00499390(param_3);
      _local_11 = CONCAT31(uStack_10,cVar1);
      if (cVar1 == '\0') {
        FUN_00517146(param_2,&DAT_00657eb3);
      }
      else {
        uVar3 = FUN_00553961(cVar1);
        FUN_00475330(local_18,&DAT_0063e81c,uVar3);
        uVar3 = FUN_004a6880();
        FUN_00517146(param_2,uVar3);
        FUN_00475e70();
      }
      return;
    }
    if (param_3 == *(int *)(&DAT_0063cd30 + CONCAT13(uStack_d,uStack_10) * 8)) break;
    iVar2 = CONCAT13(uStack_d,uStack_10) + 1;
    uStack_10 = (undefined3)iVar2;
    uStack_d = (undefined1)((uint)iVar2 >> 0x18);
  }
  FUN_00517103(param_2,*(undefined4 *)(&DAT_0063cd34 + CONCAT13(uStack_d,uStack_10) * 8));
  return;
}


