
/* ==== FUN_00464400 @ 00464400 ==== 
 * signature: undefined FUN_00464400(void)
 * body: 00464400-00464625
 */

void __fastcall FUN_00464400(int param_1)

{
  int iVar1;
  char cVar2;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_00475f70(&local_14,2);
  if (*(int *)(param_1 + 0x308) != *(int *)(param_1 + 0x46c)) {
    *(int *)(param_1 + 0x308) = *(int *)(param_1 + 0x46c);
    *(undefined1 *)(param_1 + 0x351) = 1;
  }
  if (*(char *)(param_1 + 0x30c) != *(char *)(param_1 + 0x494)) {
    *(char *)(param_1 + 0x30c) = *(char *)(param_1 + 0x494);
    *(undefined1 *)(param_1 + 0x352) = 1;
  }
  local_10 = *(undefined4 *)(param_1 + 0x4ec);
  local_c = *(undefined4 *)(param_1 + 0x4f0);
  cVar2 = FUN_00464630(&local_10);
  if (cVar2 == '\0') {
    *(undefined4 *)(param_1 + 0x310) = local_10;
    *(undefined4 *)(param_1 + 0x314) = local_c;
    *(undefined1 *)(param_1 + 0x351) = 1;
  }
  if (*(char *)(param_1 + 0x318) != *(char *)(param_1 + 0x518)) {
    *(char *)(param_1 + 0x318) = *(char *)(param_1 + 0x518);
    *(undefined1 *)(param_1 + 0x351) = 1;
  }
  local_10 = *(undefined4 *)(param_1 + 0x580);
  local_c = *(undefined4 *)(param_1 + 0x584);
  local_8 = *(undefined4 *)(param_1 + 0x588);
  local_4 = *(undefined4 *)(param_1 + 0x58c);
  cVar2 = FUN_0040c230(&local_10);
  if (cVar2 == '\0') {
    *(undefined4 *)(param_1 + 0x31c) = local_10;
    *(undefined4 *)(param_1 + 800) = local_c;
    *(undefined4 *)(param_1 + 0x324) = local_8;
    *(undefined4 *)(param_1 + 0x328) = local_4;
    *(undefined1 *)(param_1 + 0x352) = 1;
    *(undefined1 *)(param_1 + 0x351) = 1;
  }
  if (*(char *)(param_1 + 0x32c) != *(char *)(param_1 + 0x5b4)) {
    *(char *)(param_1 + 0x32c) = *(char *)(param_1 + 0x5b4);
    *(undefined1 *)(param_1 + 0x351) = 1;
  }
  local_10 = *(undefined4 *)(param_1 + 0x5ec);
  local_c = *(undefined4 *)(param_1 + 0x5f0);
  cVar2 = FUN_00464630(&local_10);
  if (cVar2 == '\0') {
    *(undefined4 *)(param_1 + 0x330) = local_10;
    *(undefined4 *)(param_1 + 0x334) = local_c;
    *(undefined1 *)(param_1 + 0x351) = 1;
  }
  if (*(char *)(param_1 + 0x338) != *(char *)(param_1 + 0x618)) {
    *(char *)(param_1 + 0x338) = *(char *)(param_1 + 0x618);
    *(undefined1 *)(param_1 + 0x351) = 1;
    *(undefined1 *)(param_1 + 0x352) = 1;
    *(undefined1 *)(param_1 + 0x353) = 1;
  }
  if (*(char *)(param_1 + 0x339) != *(char *)(param_1 + 0x660)) {
    *(char *)(param_1 + 0x339) = *(char *)(param_1 + 0x660);
    *(undefined1 *)(param_1 + 0x351) = 1;
    *(undefined1 *)(param_1 + 0x352) = 1;
    *(undefined1 *)(param_1 + 0x353) = 1;
  }
  if (*(int *)(param_1 + 0x33c) != local_14) {
    FUN_004c3da0(&local_14);
    *(undefined1 *)(param_1 + 0x351) = 1;
    *(undefined1 *)(param_1 + 0x352) = 1;
  }
  if (*(int *)(param_1 + 0x340) != *(int *)(param_1 + 0x6e0)) {
    *(int *)(param_1 + 0x340) = *(int *)(param_1 + 0x6e0);
    *(undefined1 *)(param_1 + 0x351) = 1;
  }
  if (*(float *)(param_1 + 0x710) != *(float *)(param_1 + 0x344)) {
    *(float *)(param_1 + 0x344) = *(float *)(param_1 + 0x710);
    *(undefined1 *)(param_1 + 0x351) = 1;
  }
  iVar1 = *(int *)(param_1 + 0x78c) + *(int *)(param_1 + 0x3c4) * 4;
  cVar2 = FUN_00478290(iVar1);
  if (cVar2 != '\0') {
    FUN_004780e0(iVar1);
    *(undefined1 *)(param_1 + 0x351) = 1;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x794) + *(int *)(param_1 + 0x3c4) * 4);
  if (*(int *)(param_1 + 0x34c) != iVar1) {
    *(int *)(param_1 + 0x34c) = iVar1;
    *(undefined1 *)(param_1 + 0x351) = 1;
  }
  FUN_004730c0(*(undefined1 *)(param_1 + 0x768));
  FUN_00472510();
  if (local_14 != 0) {
    FUN_00401e50();
  }
  return;
}


