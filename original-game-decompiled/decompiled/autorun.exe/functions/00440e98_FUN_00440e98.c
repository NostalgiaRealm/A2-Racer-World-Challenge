
/* ==== FUN_00440e98 @ 00440e98 ==== 
 * signature: undefined __register FUN_00440e98(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00440e98-00440f11;00440f19-00440f1c
 */

void FUN_00440e98(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  undefined4 local_8;
  
  puStack_18 = &stack0xfffffffc;
  puVar3 = &stack0xfffffffc;
  puVar4 = &stack0xfffffffc;
  puVar5 = &stack0xfffffffc;
  puVar6 = &stack0xfffffffc;
  pcStack_1c = (code *)0x440ead;
  local_14 = param_1;
  local_10 = param_2;
  local_8 = param_3;
  uVar2 = FUN_00440e40();
  puVar1 = puStack_18;
  if ((char)uVar2 != '\0') {
    puStack_18 = (undefined1 *)0x440ebe;
    local_c = (int *)FUN_00402d30((int *)&PTR_FUN_0040db24,'\x01',puVar1);
    pcStack_1c = thunk_FUN_00403480;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    FUN_00440cf4('\x01',extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    FUN_00440cf4('\x02',extraout_EDX_00,puVar3,(int)&stack0xfffffffc);
    FUN_00440cf4('\x03',extraout_EDX_01,puVar4,(int)&stack0xfffffffc);
    FUN_00440cf4('\x04',extraout_EDX_02,puVar5,(int)&stack0xfffffffc);
    FUN_00440cf4('\x05',extraout_EDX_03,puVar6,(int)&stack0xfffffffc);
    *in_FS_OFFSET = uStack_20;
    puStack_18 = (undefined1 *)0x440f19;
    pcStack_1c = (code *)0x440f11;
    FUN_00402d60(local_c);
    return;
  }
  return;
}


