
/* ==== FUN_0044b7c0 @ 0044b7c0 ==== 
 * signature: undefined FUN_0044b7c0(void)
 * body: 0044b7c0-0044b99d
 */

undefined4 * __thiscall FUN_0044b7c0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  undefined4 local_4;
  
  local_8 = param_1;
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x50);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0059d1c0();
    puVar1[0x11] = 0;
    *puVar1 = &PTR_FUN_00609a14;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    puVar1[0x12] = 0xffffffff;
    *(undefined1 *)(puVar1 + 0xb) = 0;
  }
  FUN_0059d6e0(puVar1,param_2);
  iVar3 = *(int *)(param_1 + 0x44);
  local_10 = 0;
  local_c = 0;
  if (iVar3 != 0) {
    uVar4 = *(undefined4 *)(iVar3 + 0x10);
    local_4 = uVar4;
    if (*(int *)(iVar3 + 8) != 0) {
      FUN_00447990(2,uVar4,*(undefined4 *)(iVar3 + 0xc),*(int *)(iVar3 + 8),param_2,&local_c,
                   &local_10);
      if (puVar1[0x11] == 0) {
        puVar2 = (undefined4 *)thunk_FUN_00479a60(0x2c);
        if (puVar2 == (undefined4 *)0x0) {
          puVar2 = (undefined4 *)0x0;
        }
        else {
          FUN_00588380();
          *puVar2 = &PTR_FUN_00609a6c;
          puVar2[2] = 0;
          puVar2[3] = 0;
          puVar2[4] = 0;
          puVar2[5] = 0;
          puVar2[6] = 0;
          puVar2[7] = 0;
          puVar2[8] = 0;
          puVar2[9] = 0;
          puVar2[10] = 0;
        }
        FUN_004f72f0(puVar2);
        uVar4 = local_4;
      }
      FUN_0044bde0(local_c,local_10,uVar4);
      puVar1[0xe] = 0;
      FUN_0044b530();
    }
  }
  iVar3 = *(int *)(local_8 + 0x44);
  if (iVar3 != 0) {
    uVar4 = *(undefined4 *)(iVar3 + 0x1c);
    if (*(int *)(iVar3 + 0x14) != 0) {
      FUN_00447990(1,uVar4,*(undefined4 *)(iVar3 + 0x18),*(int *)(iVar3 + 0x14),param_2,&local_c,
                   &local_10);
      if (puVar1[0x11] == 0) {
        iVar3 = thunk_FUN_00479a60(0x2c);
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_0044bd00();
        }
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        if (puVar1[0x11] != 0) {
          FUN_00401960();
        }
        puVar1[0x11] = iVar3;
      }
      FUN_0044be70(local_c,local_10,uVar4);
      puVar1[0xf] = 0;
      FUN_0044b530();
    }
  }
  iVar3 = *(int *)(local_8 + 0x44);
  if (iVar3 != 0) {
    uVar4 = *(undefined4 *)(iVar3 + 0x28);
    if (*(int *)(iVar3 + 0x20) != 0) {
      FUN_00447990(0,uVar4,*(undefined4 *)(iVar3 + 0x24),*(int *)(iVar3 + 0x20),param_2,&local_c,
                   &local_10);
      FUN_0044b470(local_c,local_10,uVar4,1);
    }
  }
  return puVar1;
}


