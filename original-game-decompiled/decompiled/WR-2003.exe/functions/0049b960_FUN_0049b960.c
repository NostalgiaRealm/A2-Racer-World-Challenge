
/* ==== FUN_0049b960 @ 0049b960 ==== 
 * signature: undefined FUN_0049b960(void)
 * body: 0049b960-0049ba26
 */

uint __thiscall FUN_0049b960(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  BOOL BVar3;
  UINT uVirtKey;
  uint *puVar4;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x74)) {
    puVar4 = &DAT_00664d6c;
    do {
      if (*puVar4 == param_2) {
        bVar1 = (&DAT_00664d68)[iVar2 * 0x10];
        goto LAB_0049b984;
      }
      iVar2 = iVar2 + 1;
      puVar4 = puVar4 + 4;
    } while (iVar2 < *(int *)(param_1 + 0x74));
  }
  bVar1 = 0;
LAB_0049b984:
  if ((DAT_0066550c & 1) == 0) {
    DAT_0066550c = DAT_0066550c | 1;
    DAT_00665508 = GetKeyboardLayout(0);
  }
  if (*(char *)(param_1 + 0x178) != '\0') {
    DAT_00665418 = 0x80;
    SetKeyboardState(&DAT_00665408);
  }
  BVar3 = GetKeyboardState(&DAT_00665408);
  if (BVar3 == 0) {
    return 0;
  }
  uVirtKey = MapVirtualKeyExA((uint)bVar1,1,DAT_00665508);
  iVar2 = ToAsciiEx(uVirtKey,(uint)bVar1,&DAT_00665408,(LPWORD)&param_2,0,DAT_00665508);
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 < 1) - 1U & param_2;
}


