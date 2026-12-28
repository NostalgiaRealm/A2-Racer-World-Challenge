
/* ==== FUN_0041bdbc @ 0041bdbc ==== 
 * signature: undefined __register FUN_0041bdbc(undefined4 param_1, undefined4 param_2, undefined4 param_3, int * param_4, undefined1 param_5, undefined4 * param_6)
 * body: 0041bdbc-0041be42
 */

void FUN_0041bdbc(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                 undefined1 param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *in_FS_OFFSET;
  byte bVar5;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  bVar5 = 0;
  puStack_1c = (undefined1 *)0x41bdd8;
  iVar1 = FUN_00402d30((int *)&PTR_FUN_00415834,'\x01',param_3);
  pcStack_20 = thunk_FUN_004031cc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  *(undefined4 *)(iVar1 + 8) = param_2;
  *(undefined4 *)(iVar1 + 0x10) = param_3;
  puVar4 = (undefined4 *)(iVar1 + 0x18);
  for (iVar3 = 0x15; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_6;
    param_6 = param_6 + (uint)bVar5 * -2 + 1;
    puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
  }
  *(undefined1 *)(iVar1 + 0x70) = param_5;
  if (*(int *)(iVar1 + 0x2c) != 0) {
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar1 + 8);
  }
  puStack_1c = &stack0xfffffffc;
  uVar2 = FUN_00402ef0(param_4,(int)&PTR_FUN_0040e0d0);
  *(undefined4 *)(iVar1 + 0x6c) = uVar2;
  *in_FS_OFFSET = uStack_24;
  FUN_0041be5a();
  return;
}


