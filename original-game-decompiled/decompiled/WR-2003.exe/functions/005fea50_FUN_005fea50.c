
/* ==== FUN_005fea50 @ 005fea50 ==== 
 * signature: undefined FUN_005fea50(void)
 * body: 005fea50-005feb3f
 */

void FUN_005fea50(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (((*(uint *)(param_1 + 0x50) & 0x40000000) == 0) &&
     (((*(uint *)(param_1 + 0x50) & 0x20000000) == 0 || (param_3 != 6)))) {
    puVar2 = *(undefined4 **)(DAT_00667ed0 + *(int *)(DAT_00667ed8 + 0x60) * 4);
    puVar1 = (undefined4 *)(DAT_00667ed0 + *(int *)(DAT_00667ed8 + 0x60) * 4);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_005e7040(0x18);
    }
    else {
      DAT_00667ef4 = DAT_00667ef4 + 1;
      *puVar1 = *(undefined4 *)*puVar1;
    }
    puVar2[3] = param_2;
    puVar2[2] = param_1;
    puVar2[4] = param_3;
    if ((param_4 != (undefined4 *)0x0) && (DAT_0066756c != 0)) {
      *puVar2 = *param_4;
      puVar2[1] = param_4[1];
    }
    if (param_3 < 6) {
      FUN_005dbc20(&DAT_00667e48,puVar2);
      return;
    }
    if (param_3 == 6) {
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x20000000;
      iVar3 = FUN_005dc470(DAT_00667e4c);
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x10) != 6)) {
        FUN_005dbb70(&DAT_00667e4c,0,puVar2);
        return;
      }
    }
    else {
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x40000000;
    }
    FUN_005dbc20(&DAT_00667e4c,puVar2);
  }
  return;
}


