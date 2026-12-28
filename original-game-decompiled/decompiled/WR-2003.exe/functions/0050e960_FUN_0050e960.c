
/* ==== FUN_0050e960 @ 0050e960 ==== 
 * signature: undefined FUN_0050e960(void)
 * body: 0050e960-0050e9e1
 */

undefined4 FUN_0050e960(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_00477f50(s_Common_00649718);
  puVar4 = local_8;
  uVar1 = FUN_00555180(local_8);
  puVar3 = local_4;
  FUN_004825b0(puVar3,uVar1);
  FUN_00482570(puVar3,uVar1,puVar4);
  FUN_004780a0();
  if (DAT_006645ec == 0) {
    iVar2 = FUN_00423d90(0x20);
    if (iVar2 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  uVar1 = FUN_00478970(local_4);
  FUN_004780a0();
  return uVar1;
}


