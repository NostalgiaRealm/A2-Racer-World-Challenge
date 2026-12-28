
/* ==== FUN_0052118e @ 0052118e ==== 
 * signature: undefined FUN_0052118e(void)
 * body: 0052118e-00521235
 */

undefined4 FUN_0052118e(void)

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
  FUN_0053d5f0(puVar5);
  FUN_0051ffa3(puVar5);
  local_c = 0;
  cVar2 = FUN_0053d550(0);
  iVar1 = DAT_006663f0;
  if (cVar2 != '\0') {
    DAT_006663f0 = DAT_006663f0 + 1;
    uVar3 = FUN_004774b0(local_10,s_buf_d_0064b710,iVar1);
    FUN_00489a70(uVar3);
    FUN_004780a0();
    piVar4 = (int *)FUN_0053d5f0();
    local_c = (**(code **)(*piVar4 + 4))();
  }
  uVar3 = local_c;
  FUN_0053dbb0();
  return uVar3;
}


