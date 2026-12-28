
/* ==== FUN_005c77b0 @ 005c77b0 ==== 
 * signature: undefined FUN_005c77b0(void)
 * body: 005c77b0-005c7966
 */

undefined4 FUN_005c77b0(int param_1,undefined1 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  if ((((*(uint *)(param_2 + 8) & *(uint *)(param_1 + 4)) == *(uint *)(param_2 + 8)) &&
      ((*(uint *)(param_2 + 0xc) & *(uint *)(param_1 + 4)) == 0)) &&
     ((*(int *)(param_2 + 0x10) == 0 || (*(int *)(param_1 + 0xc) == *(int *)(param_2 + 0x10))))) {
    uVar1 = 2 << ((byte)DAT_0066738c & 0x1f) & DAT_00651d74 |
            1 << ((byte)DAT_00651d7c & 0x1f) & DAT_00651d78;
    FUN_005c2b20(param_1);
    if ((((*(uint *)(param_2 + 0x14) == 0) ||
         (((DAT_00651d80 & uVar1) >> ((byte)DAT_00651d90 & 0x1f) & 0xff) ==
          *(uint *)(param_2 + 0x14))) &&
        ((*(uint *)(param_2 + 0x18) == 0 ||
         (((DAT_00651d84 & uVar1) >> ((byte)DAT_00651d94 & 0x1f) & 0xff) ==
          *(uint *)(param_2 + 0x18))))) &&
       ((((*(uint *)(param_2 + 0x1c) == 0 ||
          (((DAT_00651d88 & uVar1) >> ((byte)DAT_00651d98 & 0x1f) & 0xff) ==
           *(uint *)(param_2 + 0x1c))) &&
         ((*(uint *)(param_2 + 0x20) == 0 ||
          (((DAT_00651d8c & uVar1) >> ((byte)DAT_00651d9c & 0x1f) & 0xff) ==
           *(uint *)(param_2 + 0x20))))) &&
        ((param_2[0x24] == '\0' || (*(int *)(param_2 + 0x28) == *(int *)(param_1 + 8))))))) {
      *param_2 = 1;
      puVar2 = (undefined4 *)FUN_00423d90(0x24);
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


