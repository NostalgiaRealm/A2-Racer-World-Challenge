
/* ==== FUN_004195b1 @ 004195b1 ==== 
 * signature: undefined __register FUN_004195b1(int * param_1, undefined4 param_2)
 * body: 004195b1-004195b3
 */

void FUN_004195b1(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined2 extraout_var;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_3c;
  undefined4 uVar3;
  uint **ppuVar4;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  byte *local_18;
  uint *local_14;
  undefined1 local_10;
  int *local_c;
  uint *local_8;
  
  puStack_28 = &stack0xfffffffc;
  local_18 = (byte *)0x0;
  local_8 = (uint *)0x0;
  pcStack_2c = thunk_FUN_00403480;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  func_0x00408054(param_2,&local_8);
  FUN_00403eb0((int *)&local_8,1,1);
  iVar1 = FUN_00419184(DAT_004495bc,local_8);
  if (iVar1 == 0) {
    local_14 = local_8;
    local_10 = 0xb;
    ppuVar4 = &local_14;
    uVar3 = 0;
    uStackY_3c = 0x419621;
    FUN_004052c8((undefined4 *)PTR_PTR_00449d9c,(int *)&local_18);
    uStackY_3c = 0x419630;
    uVar3 = FUN_0040aaa4((int)&DAT_00414c5c,'\x01',local_18,uVar3,ppuVar4);
    uStackY_3c = 0x419635;
    iVar1 = FUN_004034b8(uVar3);
  }
  piVar2 = (int *)(**(code **)(iVar1 + 0xc))(iVar1,1);
  uStackY_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_3c;
  piVar2[5] = (int)param_1;
  local_c = piVar2;
  iVar1 = FUN_00402f54(param_1,CONCAT22(extraout_var,0xfffc));
  piVar2[4] = iVar1;
  (**(code **)(*local_c + 0x48))(local_c,param_2);
  *in_FS_OFFSET = uStackY_3c;
  FUN_0041968e();
  return;
}


