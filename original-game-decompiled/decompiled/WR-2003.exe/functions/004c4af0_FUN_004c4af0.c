
/* ==== FUN_004c4af0 @ 004c4af0 ==== 
 * signature: undefined FUN_004c4af0(void)
 * body: 004c4af0-004c4b42
 */

undefined4 FUN_004c4af0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_4 [4];
  
  FUN_00477f50(s___AI_ini_006449d0);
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


