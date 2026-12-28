
/* ==== FUN_00543df0 @ 00543df0 ==== 
 * signature: undefined FUN_00543df0(void)
 * body: 00543df0-00543e8c
 */

undefined4 __fastcall FUN_00543df0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_00475330(local_4,s_AICharacter_d_ini_0063fae8,*(undefined4 *)(param_1 + 0x98));
  FUN_00475d20(&DAT_0062b508);
  puVar5 = local_c;
  puVar4 = local_4;
  puVar3 = local_8;
  FUN_00480530(puVar3,puVar4,local_c);
  FUN_004804f0(puVar3,puVar4,puVar5);
  FUN_00475e70();
  if (DAT_006560b8 == 0) {
    iVar1 = thunk_FUN_00479a60(0x20);
    if (iVar1 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  uVar2 = FUN_004766f0(local_8);
  FUN_00475e70();
  FUN_00475e70();
  return uVar2;
}


