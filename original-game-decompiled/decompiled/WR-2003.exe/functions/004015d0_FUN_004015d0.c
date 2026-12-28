
/* ==== FUN_004015d0 @ 004015d0 ==== 
 * signature: undefined FUN_004015d0(void)
 * body: 004015d0-004016dc
 */

int * FUN_004015d0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_4 [4];
  
  iVar1 = thunk_FUN_004825b0();
  iVar1 = *(int *)(iVar1 + 0x110c);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_0047bbc0(0x20);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      FUN_00477f50(s_AppStateGameFinalize_006391a8);
      FUN_00504700(local_4,param_2);
      FUN_004780a0();
      *puVar2 = &PTR_FUN_0061442c;
    }
    *param_1 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[1] + 1;
    }
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 != 2) {
        *param_1 = 0;
        return param_1;
      }
      iVar1 = FUN_0047bbc0(0x20);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_00504b30(param_2);
      }
      *param_1 = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      return param_1;
    }
    puVar2 = (undefined4 *)FUN_0047bbc0(0x20);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      FUN_00477f50(s_AppStateFakeGameFinalize_006391c0);
      FUN_00504700(local_4,param_2);
      FUN_004780a0();
      *puVar2 = &PTR_FUN_00614454;
    }
    *param_1 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[1] + 1;
      return param_1;
    }
  }
  return param_1;
}


