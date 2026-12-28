
/* ==== FUN_004d1e30 @ 004d1e30 ==== 
 * signature: undefined FUN_004d1e30(void)
 * body: 004d1e30-004d1eb6
 */

void __thiscall FUN_004d1e30(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  
  bVar3 = 0.001 < *(float *)(param_3 + 0x1c);
  *(uint *)(param_1 + 0x1d4) = (uint)bVar3;
  *(uint *)(param_1 + 0x1d8) = (uint)(*(char *)(param_3 + 0x24) != '\0');
  if ((*(char *)(param_3 + 0x24) != '\0') || (bVar3)) {
    bVar2 = 1;
  }
  else {
    bVar2 = 0;
  }
  *(uint *)(param_1 + 0x1dc) = (uint)bVar2;
  *(uint *)(param_1 + 0x1e0) = (uint)(*(int *)(param_3 + 0x10) == 0);
  cVar1 = *(char *)(param_3 + 0x25);
  *(undefined4 *)(param_1 + 0x1e4) = 0;
  *(undefined4 *)(param_1 + 0x1e8) = 0;
  *(uint *)(param_1 + 0x1d0) = (uint)(cVar1 != '\0');
  return;
}


