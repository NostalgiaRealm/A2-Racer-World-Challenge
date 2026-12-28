
/* ==== FUN_00450cf0 @ 00450cf0 ==== 
 * signature: undefined FUN_00450cf0(void)
 * body: 00450cf0-00450da9
 */

/* WARNING: Removing unreachable block (ram,0x00450d15) */

void __thiscall FUN_00450cf0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *local_c;
  int local_8;
  int local_4;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    local_4 = 0;
    do {
      iVar2 = *(int *)(param_1 + 0x10) + local_4;
      local_8 = *(int *)(iVar2 + 4);
      if (local_8 == 0) {
        uVar3 = 1;
        local_8 = 1;
        local_c = (undefined4 *)(*DAT_00663b88)(1);
        *local_c = 0;
        local_c[2] = 0;
      }
      else {
        local_c = *(undefined4 **)(iVar2 + 0xc);
        uVar3 = *(undefined4 *)(iVar2 + 8);
      }
      FUN_004492f0(0,uVar3,&local_c,&local_8,param_2);
      *(undefined4 **)(iVar2 + 0xc) = local_c;
      *(int *)(iVar2 + 4) = local_8;
      *(undefined4 *)(iVar2 + 8) = uVar3;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      uVar1 = uVar1 + 1;
      local_4 = local_4 + 0x14;
    } while (uVar1 < *(uint *)(param_1 + 8));
  }
  return;
}


