
/* ==== FUN_004014d0 @ 004014d0 ==== 
 * signature: undefined FUN_004014d0(void)
 * body: 004014d0-004015c4
 */

int * FUN_004014d0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_4 [4];
  
  iVar1 = thunk_FUN_00480530();
  switch(*(undefined4 *)(iVar1 + 0xff0)) {
  case 0:
    iVar1 = FUN_00479a60(0x38);
    if (iVar1 != 0) {
      iVar1 = FUN_004181a0(param_2);
      goto LAB_004015a4;
    }
    break;
  case 1:
    puVar2 = (undefined4 *)FUN_00479a60(0x20);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      FUN_00475d20(s_AppStateFakeGameRun_0062b128);
      FUN_004ffc20(local_4,param_2);
      FUN_00475e70();
      *puVar2 = &PTR_FUN_0060840c;
    }
    *param_1 = (int)puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      return param_1;
    }
    puVar2[1] = puVar2[1] + 1;
    return param_1;
  case 2:
    iVar1 = FUN_00479a60(0x20);
    if (iVar1 != 0) {
      iVar1 = FUN_00500050(param_2);
      goto LAB_004015a4;
    }
    break;
  case 3:
    iVar1 = FUN_00479a60(0x38);
    if (iVar1 != 0) {
      iVar1 = FUN_004181a0(param_2);
      goto LAB_004015a4;
    }
    break;
  default:
    *param_1 = 0;
    return param_1;
  }
  iVar1 = 0;
LAB_004015a4:
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return param_1;
}


