
/* ==== FUN_00499390 @ 00499390 ==== 
 * signature: undefined FUN_00499390(void)
 * body: 00499390-00499454
 */

uint __thiscall FUN_00499390(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  BOOL BVar3;
  UINT uVirtKey;
  uint *puVar4;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x74)) {
    puVar4 = &DAT_00656824;
    do {
      if (*puVar4 == param_2) {
        bVar1 = (&DAT_00656820)[iVar2 * 0x10];
        goto LAB_004993b4;
      }
      iVar2 = iVar2 + 1;
      puVar4 = puVar4 + 4;
    } while (iVar2 < *(int *)(param_1 + 0x74));
  }
  bVar1 = 0;
LAB_004993b4:
  if ((DAT_00656fc4 & 1) == 0) {
    DAT_00656fc4 = DAT_00656fc4 | 1;
    DAT_00656fc0 = GetKeyboardLayout(0);
  }
  if (*(char *)(param_1 + 0x178) != '\0') {
    DAT_00656ed0 = 0x80;
    SetKeyboardState(&DAT_00656ec0);
  }
  BVar3 = GetKeyboardState(&DAT_00656ec0);
  if (BVar3 == 0) {
    return 0;
  }
  uVirtKey = MapVirtualKeyExA((uint)bVar1,1,DAT_00656fc0);
  iVar2 = ToAsciiEx(uVirtKey,(uint)bVar1,&DAT_00656ec0,(LPWORD)&param_2,0,DAT_00656fc0);
  return CONCAT31((int3)((uint)iVar2 >> 8),(iVar2 < 1) + -1) & param_2;
}


