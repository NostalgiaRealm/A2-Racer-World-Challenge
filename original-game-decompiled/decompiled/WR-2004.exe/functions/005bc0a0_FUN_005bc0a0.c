
/* ==== FUN_005bc0a0 @ 005bc0a0 ==== 
 * signature: undefined FUN_005bc0a0(void)
 * body: 005bc0a0-005bc252
 */

undefined4 FUN_005bc0a0(int param_1,undefined1 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  if ((((*(uint *)(param_2 + 8) & *(uint *)(param_1 + 4)) == *(uint *)(param_2 + 8)) &&
      ((*(uint *)(param_2 + 0xc) & *(uint *)(param_1 + 4)) == 0)) &&
     ((*(int *)(param_2 + 0x10) == 0 || (*(int *)(param_1 + 0xc) == *(int *)(param_2 + 0x10))))) {
    uVar1 = 2 << ((byte)DAT_00658cdc & 0x1f) & DAT_00643760 |
            1 << ((byte)DAT_00643768 & 0x1f) & DAT_00643764;
    FUN_005b73c0(param_1);
    if ((((*(uint *)(param_2 + 0x14) == 0) ||
         (((DAT_0064376c & uVar1) >> ((byte)DAT_0064377c & 0x1f) & 0xff) ==
          *(uint *)(param_2 + 0x14))) &&
        ((*(uint *)(param_2 + 0x18) == 0 ||
         (((DAT_00643770 & uVar1) >> ((byte)DAT_00643780 & 0x1f) & 0xff) ==
          *(uint *)(param_2 + 0x18))))) &&
       ((((*(uint *)(param_2 + 0x1c) == 0 ||
          (((DAT_00643774 & uVar1) >> ((byte)DAT_00643784 & 0x1f) & 0xff) ==
           *(uint *)(param_2 + 0x1c))) &&
         ((*(uint *)(param_2 + 0x20) == 0 ||
          (((DAT_00643778 & uVar1) >> ((byte)DAT_00643788 & 0x1f) & 0xff) ==
           *(uint *)(param_2 + 0x20))))) &&
        ((param_2[0x24] == '\0' || (*(int *)(param_2 + 0x28) == *(int *)(param_1 + 8))))))) {
      *param_2 = 1;
      puVar2 = (undefined4 *)thunk_FUN_00479a60(0x24);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 2;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
        puVar2[5] = 8;
        puVar2[6] = uVar1;
        puVar2[7] = 0;
        puVar2[8] = local_4;
        *(undefined4 **)(param_2 + 4) = puVar2;
        return 0;
      }
      *(undefined4 *)(param_2 + 4) = 0;
      return 0;
    }
  }
  return 1;
}


