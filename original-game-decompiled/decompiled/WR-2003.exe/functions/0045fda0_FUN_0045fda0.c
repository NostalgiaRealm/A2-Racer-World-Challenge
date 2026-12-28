
/* ==== FUN_0045fda0 @ 0045fda0 ==== 
 * signature: undefined FUN_0045fda0(void)
 * body: 0045fda0-0045fdf9
 */

undefined4 __thiscall FUN_0045fda0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  if ((piVar1 != (int *)0x0) &&
     ((*(char *)((int)piVar1 + 0x195) != '\0' || (*(char *)(piVar1[10] + 0x80) != '\0')))) {
    if (((uint)piVar1[2] >> 3 & 1) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = piVar1[0x1b];
    }
    if ((char)param_2 == '\0') {
      *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) | 1;
    }
    else {
      *(ushort *)(iVar2 + 0x14) = *(ushort *)(iVar2 + 0x14) & 0xfffe;
    }
    *(bool *)(piVar1 + 0x65) = (char)param_2 == '\0';
    (**(code **)(*piVar1 + 0x54))(param_2);
  }
  return 1;
}


