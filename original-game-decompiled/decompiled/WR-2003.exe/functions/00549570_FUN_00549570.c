
/* ==== FUN_00549570 @ 00549570 ==== 
 * signature: undefined FUN_00549570(void)
 * body: 00549570-005495e9
 */

undefined4 FUN_00549570(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_4 [4];
  
  thunk_FUN_004825b0();
  if (DAT_006645ec == 0) {
    iVar2 = FUN_00423d90(0x20);
    if (iVar2 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  uVar3 = FUN_00507ef0(local_4);
  uVar3 = FUN_00478970(uVar3);
  FUN_004780a0();
  cVar1 = FUN_0054e2d0(uVar3);
  if (cVar1 == '\0') {
    uVar3 = FUN_0054e400();
    return uVar3;
  }
  return uVar3;
}


