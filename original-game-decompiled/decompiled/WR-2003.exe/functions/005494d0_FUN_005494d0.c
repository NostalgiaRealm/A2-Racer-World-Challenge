
/* ==== FUN_005494d0 @ 005494d0 ==== 
 * signature: undefined FUN_005494d0(void)
 * body: 005494d0-0054956c
 */

undefined4 __fastcall FUN_005494d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_004774b0(local_4,s_AICharacter_d_ini_0064e0cc,*(undefined4 *)(param_1 + 0x98));
  FUN_00477f50(&DAT_0063953c);
  puVar5 = local_c;
  puVar4 = local_4;
  puVar3 = local_8;
  FUN_004825b0(puVar3,puVar4,local_c);
  FUN_00482570(puVar3,puVar4,puVar5);
  FUN_004780a0();
  if (DAT_006645ec == 0) {
    iVar1 = FUN_00423d90(0x20);
    if (iVar1 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  uVar2 = FUN_00478970(local_8);
  FUN_004780a0();
  FUN_004780a0();
  return uVar2;
}


