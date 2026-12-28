
/* ==== FUN_0043ec99 @ 0043ec99 ==== 
 * signature: undefined __register FUN_0043ec99(int * param_1, int param_2)
 * body: 0043ec99-0043ed1e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043ec99(int *param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  iVar1 = *(int *)(param_2 + 8);
  if ((((*(ushort *)(param_1 + 8) & FUN_0043ed2b) == 0) && ((*(byte *)(iVar1 + 0x18) & 1) == 0)) &&
     ((*(int *)(iVar1 + 0x10) != param_1[0xe] || (*(int *)(iVar1 + 0x14) != param_1[0xf])))) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  *(undefined1 *)((int)param_1 + 0x212) = uVar2;
  pcStack_18 = thunk_FUN_00403480;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00428efc(param_1,param_2);
  *in_FS_OFFSET = uStack_1c;
  *(undefined1 *)((int)param_1 + 0x212) = 0;
  return;
}


