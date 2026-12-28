
/* ==== FUN_0043a18c @ 0043a18c ==== 
 * signature: undefined __register FUN_0043a18c(int * param_1)
 * body: 0043a18c-0043a1fc
 */

void FUN_0043a18c(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd4;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  byte *local_10;
  int local_c;
  undefined1 local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_10 = (byte *)0x0;
  pcStack_20 = thunk_FUN_00403480;
  pcStack_24 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_24;
  piVar1 = FUN_0043a164(param_1);
  if (piVar1 == (int *)0x0) {
    local_c = param_1[2];
    local_8 = 0xb;
    piVar1 = &local_c;
    in_stack_ffffffd4 = 0;
    FUN_004052c8((undefined4 *)PTR_PTR_00449ca8,(int *)&local_10);
    uVar2 = FUN_0040aaa4((int)&DAT_0040dac4,'\x01',local_10,in_stack_ffffffd4,piVar1);
    FUN_004034b8(uVar2);
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  pcStack_24 = FUN_0043a204;
  FUN_004039e8((int *)&local_10);
  return;
}


