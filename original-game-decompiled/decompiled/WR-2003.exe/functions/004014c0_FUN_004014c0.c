
/* ==== FUN_004014c0 @ 004014c0 ==== 
 * signature: undefined FUN_004014c0(void)
 * body: 004014c0-004015b4
 */

int * FUN_004014c0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_4 [4];
  
  iVar1 = thunk_FUN_004825b0();
  switch(*(undefined4 *)(iVar1 + 0x1110)) {
  case 0:
    iVar1 = FUN_0047bbc0(0x38);
    if (iVar1 != 0) {
      iVar1 = FUN_00418560(param_2);
      goto LAB_00401594;
    }
    break;
  case 1:
    puVar2 = (undefined4 *)FUN_0047bbc0(0x20);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      FUN_00477f50(s_AppStateFakeGameRun_00639144);
      FUN_00504700(local_4,param_2);
      FUN_004780a0();
      *puVar2 = &PTR_FUN_00614404;
    }
    *param_1 = (int)puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      return param_1;
    }
    puVar2[1] = puVar2[1] + 1;
    return param_1;
  case 2:
    iVar1 = FUN_0047bbc0(0x20);
    if (iVar1 != 0) {
      iVar1 = FUN_00504b30(param_2);
      goto LAB_00401594;
    }
    break;
  case 3:
    iVar1 = FUN_0047bbc0(0x38);
    if (iVar1 != 0) {
      iVar1 = FUN_00418560(param_2);
      goto LAB_00401594;
    }
    break;
  default:
    *param_1 = 0;
    return param_1;
  }
  iVar1 = 0;
LAB_00401594:
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return param_1;
}


