
/* ==== FUN_00532a19 @ 00532a19 ==== 
 * signature: undefined FUN_00532a19(void)
 * body: 00532a19-00532afa
 */

void __fastcall FUN_00532a19(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined4 local_8;
  
  FUN_005340e0(param_1);
  iVar1 = FUN_00537f40();
  if (iVar1 == 2) {
    FUN_00534be0();
    local_8 = FUN_00537f80();
    uVar2 = FUN_00537f40();
    uVar2 = FUN_005170e7(0x8aa,uVar2);
    FUN_00475330(local_c,uVar2);
    uVar2 = FUN_004a6880();
    uVar2 = FUN_00536820(uVar2);
    FUN_00517146(uVar2);
    FUN_00475e70();
    fVar3 = (float10)FUN_00534b60();
    FUN_00516eac(local_10,(float)fVar3);
    uVar2 = FUN_004a6880();
    uVar2 = FUN_00536840(uVar2);
    FUN_00517146(uVar2);
    FUN_00475e70();
  }
  else {
    uVar2 = FUN_00536820(&DAT_0063e880);
    FUN_00517146(uVar2);
    uVar2 = FUN_00536840(&DAT_0063e882);
    FUN_00517146(uVar2);
  }
  return;
}


