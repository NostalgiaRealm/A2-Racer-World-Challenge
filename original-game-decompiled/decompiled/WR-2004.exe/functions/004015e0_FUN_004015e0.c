
/* ==== FUN_004015e0 @ 004015e0 ==== 
 * signature: undefined FUN_004015e0(void)
 * body: 004015e0-004016d4
 */

int * FUN_004015e0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_4 [4];
  
  iVar1 = thunk_FUN_00480530();
  iVar1 = *(int *)(iVar1 + 0xfec);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_00479a60(0x20);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00475d20(s_AppStateGameFinalize_0062b188);
      FUN_004ffc20(local_4,param_2);
      FUN_00475e70();
      *puVar2 = &PTR_FUN_00608434;
      goto LAB_004016c3;
    }
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 != 2) {
        *param_1 = 0;
        return param_1;
      }
      iVar1 = FUN_00479a60(0x20);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_00500050(param_2);
      }
      *param_1 = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      return param_1;
    }
    puVar2 = (undefined4 *)FUN_00479a60(0x20);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00475d20(s_AppStateFakeGameFinalize_0062b1a0);
      FUN_004ffc20(local_4,param_2);
      FUN_00475e70();
      *puVar2 = &PTR_FUN_0060845c;
      goto LAB_004016c3;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_004016c3:
  *param_1 = (int)puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  return param_1;
}


