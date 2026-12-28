
/* ==== FUN_0051c50d @ 0051c50d ==== 
 * signature: undefined FUN_0051c50d(void)
 * body: 0051c50d-0051c5b4
 */

undefined4 FUN_0051c50d(void)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined1 local_8 [4];
  
  puVar5 = local_8;
  FUN_00538910(puVar5);
  FUN_0051b31e(puVar5);
  local_c = 0;
  cVar2 = FUN_00538280(0);
  iVar1 = DAT_00657e70;
  if (cVar2 != '\0') {
    DAT_00657e70 = DAT_00657e70 + 1;
    uVar3 = FUN_00475330(local_10,s_buf_d_0063d19c,iVar1);
    FUN_00487a30(uVar3);
    FUN_00475e70();
    piVar4 = (int *)FUN_00538910();
    local_c = (**(code **)(*piVar4 + 4))();
  }
  uVar3 = local_c;
  FUN_00538d00();
  return uVar3;
}


