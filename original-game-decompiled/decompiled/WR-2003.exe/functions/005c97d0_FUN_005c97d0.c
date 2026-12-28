
/* ==== FUN_005c97d0 @ 005c97d0 ==== 
 * signature: undefined FUN_005c97d0(void)
 * body: 005c97d0-005c9883
 */

uint __thiscall FUN_005c97d0(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_7c [6];
  uint local_64;
  undefined1 local_34 [32];
  uint local_14;
  
  puVar3 = local_7c;
  for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  FUN_005c2be0(param_1 + 0x14,local_34);
  uVar1 = *(uint *)(param_3 + 0x3c);
  local_7c[0] = 0x7c;
  local_7c[1] = 0x1007;
  if (uVar1 < 2) {
    *(undefined1 *)(param_1 + 0x40) = 0;
    local_14 = local_14 | 0x1800;
  }
  else {
    local_7c[1] = 0x21007;
    *(undefined1 *)(param_1 + 0x40) = 1;
    local_64 = uVar1;
    local_14 = local_14 | 0x401808;
  }
  local_7c[3] = *(undefined4 *)(param_1 + 0x38);
  local_7c[2] = *(undefined4 *)(param_1 + 0x3c);
  uVar1 = (**(code **)(*param_2 + 0x18))(param_2,local_7c,(undefined4 *)(param_1 + 0x44),0);
  if (uVar1 != 0) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    return uVar1 & 0xffffff00;
  }
  return 1;
}


