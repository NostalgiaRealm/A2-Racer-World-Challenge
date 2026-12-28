
/* ==== FUN_004eef90 @ 004eef90 ==== 
 * signature: undefined FUN_004eef90(void)
 * body: 004eef90-004ef1e9
 */

void __fastcall FUN_004eef90(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  int local_18;
  int local_14;
  undefined1 local_10 [4];
  undefined1 local_c [12];
  
  switch(*(undefined4 *)(param_1 + 0xc)) {
  default:
    pcVar6 = s_CAMERA_006399d8;
    break;
  case 1:
    pcVar6 = s_CUSTOM_WS_006399f8;
    break;
  case 2:
    pcVar6 = s_CUSTOM_OS_006399ec;
    break;
  case 3:
    pcVar6 = s_DIRECTION_006399e0;
  }
  FUN_00475d20(pcVar6);
  piVar1 = (int *)FUN_004787b0(local_10,s_SkinUpDirection_006399c8,&local_14);
  iVar5 = 0;
  do {
    switch(iVar5) {
    default:
      pcVar6 = s_CAMERA_006399d8;
      break;
    case 1:
      pcVar6 = s_CUSTOM_WS_006399f8;
      break;
    case 2:
      pcVar6 = s_CUSTOM_OS_006399ec;
      break;
    case 3:
      pcVar6 = s_DIRECTION_006399e0;
    }
    FUN_00475d20(pcVar6);
    iVar2 = __strcmpi((char *)(*piVar1 + 6),(char *)(local_18 + 6));
    FUN_00475e70();
    if (iVar2 == 0) goto LAB_004ef049;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 4);
  iVar5 = 0;
LAB_004ef049:
  *(int *)(param_1 + 0xc) = iVar5;
  FUN_00475e70();
  FUN_00475e70();
  switch(*(undefined4 *)(param_1 + 8)) {
  default:
    pcVar6 = s_CAMERA_006399d8;
    break;
  case 1:
    pcVar6 = s_CUSTOM_WS_006399f8;
    break;
  case 2:
    pcVar6 = s_CUSTOM_OS_006399ec;
    break;
  case 3:
    pcVar6 = s_DIRECTION_006399e0;
  }
  FUN_00475d20(pcVar6);
  piVar1 = (int *)FUN_004787b0(local_10,s_SkinLookDirection_006399b4,&local_18);
  iVar5 = 0;
  do {
    switch(iVar5) {
    default:
      pcVar6 = s_CAMERA_006399d8;
      break;
    case 1:
      pcVar6 = s_CUSTOM_WS_006399f8;
      break;
    case 2:
      pcVar6 = s_CUSTOM_OS_006399ec;
      break;
    case 3:
      pcVar6 = s_DIRECTION_006399e0;
    }
    FUN_00475d20(pcVar6);
    iVar2 = __strcmpi((char *)(*piVar1 + 6),(char *)(local_14 + 6));
    FUN_00475e70();
    if (iVar2 == 0) goto LAB_004ef116;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 4);
  iVar5 = 0;
LAB_004ef116:
  *(int *)(param_1 + 8) = iVar5;
  FUN_00475e70();
  FUN_00475e70();
  uVar3 = FUN_00487690(&local_14,(undefined4 *)(param_1 + 0x1c),2);
  uVar3 = FUN_004787b0(local_10,s_SkinUpDirectionVector_0063999c,uVar3);
  puVar4 = (undefined4 *)FUN_004876d0(local_c,uVar3);
  *(undefined4 *)(param_1 + 0x1c) = *puVar4;
  *(undefined4 *)(param_1 + 0x20) = puVar4[1];
  *(undefined4 *)(param_1 + 0x24) = puVar4[2];
  FUN_00475e70();
  FUN_00475e70();
  uVar3 = FUN_00487690(local_10,(undefined4 *)(param_1 + 0x10),2);
  uVar3 = FUN_004787b0(&stack0x00000004,s_SkinLookDirectionVector_00639984,uVar3);
  puVar4 = (undefined4 *)FUN_004876d0(local_c,uVar3);
  *(undefined4 *)(param_1 + 0x10) = *puVar4;
  *(undefined4 *)(param_1 + 0x14) = puVar4[1];
  *(undefined4 *)(param_1 + 0x18) = puVar4[2];
  FUN_00475e70();
  FUN_00475e70();
  return;
}


