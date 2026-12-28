
/* ==== FUN_0044f580 @ 0044f580 ==== 
 * signature: undefined FUN_0044f580(void)
 * body: 0044f580-0044f635
 */

void __thiscall FUN_0044f580(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puStack_c;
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
        puStack_c = (undefined4 *)(*DAT_006556a4)(1);
        *puStack_c = 0;
        puStack_c[2] = 0;
      }
      else {
        puStack_c = *(undefined4 **)(iVar2 + 0xc);
        uVar3 = *(undefined4 *)(iVar2 + 8);
      }
      FUN_00447bf0(0,uVar3,&puStack_c,&local_8,param_2);
      *(undefined4 **)(iVar2 + 0xc) = puStack_c;
      *(int *)(iVar2 + 4) = local_8;
      *(undefined4 *)(iVar2 + 8) = uVar3;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      uVar1 = uVar1 + 1;
      local_4 = local_4 + 0x14;
    } while (uVar1 < *(uint *)(param_1 + 8));
  }
  return;
}


