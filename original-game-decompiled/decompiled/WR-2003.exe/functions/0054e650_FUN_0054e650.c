
/* ==== FUN_0054e650 @ 0054e650 ==== 
 * signature: undefined FUN_0054e650(void)
 * body: 0054e650-0054e6e1
 */

undefined4 FUN_0054e650(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_00477f50(&DAT_0063953c);
  FUN_00477f50(s_AIAutoPilot_ini_0064e3f0);
  puVar4 = local_c;
  puVar5 = local_8;
  puVar3 = local_4;
  FUN_004825b0(puVar3,local_c,puVar5);
  FUN_00482570(puVar3,puVar4,puVar5);
  FUN_004780a0();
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
  uVar2 = FUN_00478970(local_4);
  FUN_004780a0();
  return uVar2;
}


