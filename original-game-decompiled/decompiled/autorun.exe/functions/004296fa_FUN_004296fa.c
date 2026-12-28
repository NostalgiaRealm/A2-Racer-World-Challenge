
/* ==== FUN_004296fa @ 004296fa ==== 
 * signature: undefined __register FUN_004296fa(int * param_1, int param_2)
 * body: 004296fa-00429765;0042976d-0042977c
 */

void FUN_004296fa(int *param_1,int param_2)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x429711;
  iVar3 = (**(code **)(*param_1 + 0x54))();
  puStack_18 = (undefined1 *)0x42971b;
  iVar4 = FUN_00402ca8(param_1);
  if (iVar3 == iVar4) {
    cVar1 = *(char *)((int)param_1 + 0x47);
    pcStack_1c = thunk_FUN_00403480;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    FUN_00402f3c(param_1,0,*(int *)(param_2 + 8) + 0x44);
    puVar2 = puStack_18;
    *in_FS_OFFSET = uStack_20;
    puStack_18 = (undefined1 *)0x429777;
    if (cVar1 != '\0') {
      pcStack_1c = (code *)0x429765;
      FUN_00424c70(param_1,uStack_20,puVar2);
    }
    return;
  }
  puStack_18 = (undefined1 *)0x429777;
  FUN_004264d4(param_1,param_2);
  return;
}


