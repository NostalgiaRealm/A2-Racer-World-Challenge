
/* ==== FUN_004ea4d0 @ 004ea4d0 ==== 
 * signature: undefined FUN_004ea4d0(void)
 * body: 004ea4d0-004ea5c1
 */

void __thiscall FUN_004ea4d0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined1 *puVar4;
  
  puVar4 = &DAT_006633a4;
  pcVar3 = s_VizType_00646e5c;
  puVar2 = &param_3;
  FUN_00479ef0(s_Effect_00646a64);
  FUN_0047aa70(puVar2,pcVar3,puVar4);
  if (*(short *)(param_3 + 2) != 0) {
    iVar1 = __strcmpi((char *)(param_3 + 6),s_STATIC_0063dec4);
    if (iVar1 != 0) {
      iVar1 = __strcmpi((char *)(param_3 + 6),s_DYNAMIC_00646e54);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x90) = 1;
        FUN_004780a0();
        return;
      }
      iVar1 = __strcmpi((char *)(param_3 + 6),s_IGNORE_00646e4c);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x90) = 0;
        FUN_004780a0();
        return;
      }
      iVar1 = __strcmpi((char *)(param_3 + 6),s_PERMANENT_00646e40);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x90) = 3;
        FUN_004780a0();
        return;
      }
    }
    *(undefined4 *)(param_1 + 0x90) = 2;
  }
  FUN_004780a0();
  return;
}


