
/* ==== FUN_00419790 @ 00419790 ==== 
 * signature: undefined __register FUN_00419790(int * param_1, int * param_2)
 * body: 00419790-00419818
 */

void FUN_00419790(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined2 extraout_var;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_70;
  code *pcStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  code *pcStack_60;
  code *pcStack_5c;
  uint *local_4c;
  byte local_48;
  undefined1 local_47 [63];
  int *local_8;
  
  pcStack_5c = (code *)&stack0xfffffffc;
  local_4c = (uint *)0x0;
  pcStack_60 = thunk_FUN_00403480;
  uStack_64 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_64;
  puStack_68 = (undefined1 *)0x4197bf;
  (**(code **)(*param_2 + 4))(param_2,&local_48,1);
  puStack_68 = (undefined1 *)0x4197ce;
  (**(code **)(*param_2 + 4))(param_2,local_47,local_48);
  puStack_68 = (undefined1 *)0x4197d9;
  FUN_00403c0c((int *)&local_4c,&local_48);
  puStack_68 = (undefined1 *)0x4197e6;
  iVar1 = FUN_0041921c(DAT_004495bc,local_4c);
  local_8 = (int *)0x0;
  if (iVar1 != 0) {
    puStack_68 = (undefined1 *)0x4197f4;
    local_8 = (int *)(**(code **)(iVar1 + 0xc))(iVar1,1);
    pcStack_6c = thunk_FUN_004031cc;
    uStack_70 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_70;
    puStack_68 = &stack0xfffffffc;
    (**(code **)(*local_8 + 0x30))(local_8,param_2);
    *in_FS_OFFSET = uStack_70;
    FUN_00419830();
    return;
  }
  puStack_68 = (undefined1 *)0x419838;
  FUN_00402d60((int *)param_1[1]);
  param_1[1] = (int)local_8;
  uVar2 = extraout_ECX;
  if (local_8 != (int *)0x0) {
    *(int **)((int)local_8 + 0xc) = param_1;
    puStack_68 = (undefined1 *)local_8;
    pcStack_6c = (code *)0x419856;
    uVar2 = FUN_00402f54(param_1,CONCAT22(extraout_var,0xfffd));
    *(undefined4 *)((int)puStack_68 + 8) = uVar2;
    *(int **)((int)local_8 + 0x14) = param_1;
    puStack_68 = (undefined1 *)local_8;
    pcStack_6c = (code *)0x41986e;
    uVar2 = FUN_00402f54(param_1,CONCAT22((short)((uint)uVar2 >> 0x10),0xfffc));
    *(undefined4 *)((int)puStack_68 + 0x10) = uVar2;
    uVar2 = extraout_ECX_00;
  }
  puStack_68 = (undefined1 *)0x419881;
  FUN_00402f3c(param_1,param_1,uVar2);
  *in_FS_OFFSET = uStack_64;
  pcStack_5c = FUN_0041989e;
  pcStack_60 = (code *)0x419896;
  FUN_004039e8((int *)&local_4c);
  return;
}


