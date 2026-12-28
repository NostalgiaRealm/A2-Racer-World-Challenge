
/* ==== FUN_004f36c0 @ 004f36c0 ==== 
 * signature: undefined FUN_004f36c0(void)
 * body: 004f36c0-004f3909
 */

void __fastcall FUN_004f36c0(int param_1)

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
    pcVar6 = s_CAMERA_00647e38;
    break;
  case 1:
    pcVar6 = s_CUSTOM_WS_00647e58;
    break;
  case 2:
    pcVar6 = s_CUSTOM_OS_00647e4c;
    break;
  case 3:
    pcVar6 = s_DIRECTION_00647e40;
  }
  FUN_00477f50(pcVar6);
  piVar1 = (int *)FUN_0047ab00(local_10,s_SkinUpDirection_00647e28,&local_14);
  iVar5 = 0;
  do {
    switch(iVar5) {
    default:
      pcVar6 = s_CAMERA_00647e38;
      break;
    case 1:
      pcVar6 = s_CUSTOM_WS_00647e58;
      break;
    case 2:
      pcVar6 = s_CUSTOM_OS_00647e4c;
      break;
    case 3:
      pcVar6 = s_DIRECTION_00647e40;
    }
    FUN_00477f50(pcVar6);
    iVar2 = __strcmpi((char *)(*piVar1 + 6),(char *)(local_18 + 6));
    FUN_004780a0();
    if (iVar2 == 0) goto LAB_004f3773;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 4);
  iVar5 = 0;
LAB_004f3773:
  *(int *)(param_1 + 0xc) = iVar5;
  FUN_004780a0();
  FUN_004780a0();
  switch(*(undefined4 *)(param_1 + 8)) {
  default:
    pcVar6 = s_CAMERA_00647e38;
    break;
  case 1:
    pcVar6 = s_CUSTOM_WS_00647e58;
    break;
  case 2:
    pcVar6 = s_CUSTOM_OS_00647e4c;
    break;
  case 3:
    pcVar6 = s_DIRECTION_00647e40;
  }
  FUN_00477f50(pcVar6);
  piVar1 = (int *)FUN_0047ab00(local_10,s_SkinLookDirection_00647e14,&local_18);
  iVar5 = 0;
  do {
    switch(iVar5) {
    default:
      pcVar6 = s_CAMERA_00647e38;
      break;
    case 1:
      pcVar6 = s_CUSTOM_WS_00647e58;
      break;
    case 2:
      pcVar6 = s_CUSTOM_OS_00647e4c;
      break;
    case 3:
      pcVar6 = s_DIRECTION_00647e40;
    }
    FUN_00477f50(pcVar6);
    iVar2 = __strcmpi((char *)(*piVar1 + 6),(char *)(local_14 + 6));
    FUN_004780a0();
    if (iVar2 == 0) goto LAB_004f3836;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 4);
  iVar5 = 0;
LAB_004f3836:
  *(int *)(param_1 + 8) = iVar5;
  FUN_004780a0();
  FUN_004780a0();
  uVar3 = FUN_00489690(&local_14,(undefined4 *)(param_1 + 0x1c),2);
  uVar3 = FUN_0047ab00(local_10,s_SkinUpDirectionVector_00647dfc,uVar3);
  puVar4 = (undefined4 *)FUN_004896d0(local_c,uVar3);
  *(undefined4 *)(param_1 + 0x1c) = *puVar4;
  *(undefined4 *)(param_1 + 0x20) = puVar4[1];
  *(undefined4 *)(param_1 + 0x24) = puVar4[2];
  FUN_004780a0();
  FUN_004780a0();
  uVar3 = FUN_00489690(local_10,(undefined4 *)(param_1 + 0x10),2);
  uVar3 = FUN_0047ab00(&stack0x00000004,s_SkinLookDirectionVector_00647de4,uVar3);
  puVar4 = (undefined4 *)FUN_004896d0(local_c,uVar3);
  *(undefined4 *)(param_1 + 0x10) = *puVar4;
  *(undefined4 *)(param_1 + 0x14) = puVar4[1];
  *(undefined4 *)(param_1 + 0x18) = puVar4[2];
  FUN_004780a0();
  FUN_004780a0();
  return;
}


