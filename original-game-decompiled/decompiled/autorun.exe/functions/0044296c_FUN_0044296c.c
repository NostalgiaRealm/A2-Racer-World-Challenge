
/* ==== FUN_0044296c @ 0044296c ==== 
 * signature: undefined __register FUN_0044296c(int param_1, int param_2)
 * body: 0044296c-00442a26
 */

void FUN_0044296c(int param_1,int param_2)

{
  char *pcVar1;
  LPCSTR pCVar2;
  LPCSTR pCVar3;
  UINT *in_FS_OFFSET;
  undefined1 uVar4;
  undefined1 uVar5;
  UINT UVar6;
  UINT UStack_120;
  code *pcStack_11c;
  undefined1 *puStack_118;
  undefined *local_10c;
  byte local_108 [256];
  undefined *local_8;
  
  puStack_118 = &stack0xfffffffc;
  local_10c = (undefined *)0x0;
  local_8 = (undefined *)0x0;
  pcStack_11c = thunk_FUN_00403480;
  UStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = (UINT)&UStack_120;
  FUN_00403a80((int *)&local_8,*(int *)(param_2 + 4));
  uVar4 = 0;
  uVar5 = local_8 == (undefined *)0x0;
  if (!(bool)uVar5) {
    pcVar1 = FUN_00407f68(local_8);
    FUN_00402b64((char *)local_108,pcVar1);
    FUN_00402984(local_108,&DAT_00442a34);
    if (!(bool)uVar4 && !(bool)uVar5) {
      FUN_00403c70((int *)&local_8,(undefined4 *)FUN_00442a40);
    }
  }
  UVar6 = 0x10;
  FUN_004421f8(param_1,(int *)&local_10c);
  pCVar2 = FUN_00403e2c(local_10c);
  pCVar3 = FUN_00403e2c(local_8);
  FUN_00442814(param_1,pCVar3,pCVar2,UVar6);
  *in_FS_OFFSET = UVar6;
  pcStack_11c = FUN_00442a2e;
  UStack_120 = 0x442a1e;
  FUN_004039e8((int *)&local_10c);
  UStack_120 = 0x442a26;
  FUN_004039e8((int *)&local_8);
  return;
}


