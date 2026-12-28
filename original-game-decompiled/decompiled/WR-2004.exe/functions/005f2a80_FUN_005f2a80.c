
/* ==== FUN_005f2a80 @ 005f2a80 ==== 
 * signature: undefined FUN_005f2a80(void)
 * body: 005f2a80-005f2b6f
 */

void FUN_005f2a80(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (((*(uint *)(param_1 + 0x50) & 0x40000000) == 0) &&
     (((*(uint *)(param_1 + 0x50) & 0x20000000) == 0 || (param_3 != 6)))) {
    puVar2 = *(undefined4 **)(DAT_00659818 + *(int *)(DAT_00659820 + 0x60) * 4);
    puVar1 = (undefined4 *)(DAT_00659818 + *(int *)(DAT_00659820 + 0x60) * 4);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_005db5f0(0x18);
    }
    else {
      DAT_0065983c = DAT_0065983c + 1;
      *puVar1 = *(undefined4 *)*puVar1;
    }
    puVar2[3] = param_2;
    puVar2[2] = param_1;
    puVar2[4] = param_3;
    if ((param_4 != (undefined4 *)0x0) && (DAT_00658eb4 != 0)) {
      *puVar2 = *param_4;
      puVar2[1] = param_4[1];
    }
    if (param_3 < 6) {
      FUN_005d02c0(&DAT_00659790,puVar2);
      return;
    }
    if (param_3 == 6) {
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x20000000;
      iVar3 = FUN_005d0b10(DAT_00659794);
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x10) != 6)) {
        FUN_005d0210(&DAT_00659794,0,puVar2);
        return;
      }
    }
    else {
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x40000000;
    }
    FUN_005d02c0(&DAT_00659794,puVar2);
  }
  return;
}


