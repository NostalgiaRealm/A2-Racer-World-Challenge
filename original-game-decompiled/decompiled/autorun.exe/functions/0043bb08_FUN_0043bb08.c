
/* ==== FUN_0043bb08 @ 0043bb08 ==== 
 * signature: undefined __register FUN_0043bb08(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0043bb08-0043bb48
 */

void FUN_0043bb08(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  if (*(short *)((int)param_1 + 0x2ba) != 0) {
    pcStack_1c = thunk_FUN_004031cc;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    (*(code *)param_1[0xae])(param_1[0xaf],param_1);
    *in_FS_OFFSET = uStack_20;
    FUN_0043bb60(0,uStack_20,puStack_18);
    return;
  }
  if ((*(byte *)(param_1 + 0xb3) & 2) != 0) {
    puStack_18 = (undefined1 *)0x43bb76;
    FUN_0043c460(param_1,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  }
  return;
}


