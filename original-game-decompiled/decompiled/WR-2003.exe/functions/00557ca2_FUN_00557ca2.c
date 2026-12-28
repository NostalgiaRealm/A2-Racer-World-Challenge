
/* ==== FUN_00557ca2 @ 00557ca2 ==== 
 * signature: undefined FUN_00557ca2(void)
 * body: 00557ca2-00557caf
 */

void __fastcall FUN_00557ca2(byte *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int in_EAX;
  byte bVar3;
  
  bVar3 = (byte)param_1;
  *(byte *)(param_2 + -0x77f7dbac) = *(byte *)(param_2 + -0x77f7dbac) | bVar3;
  *param_1 = *param_1 + bVar3;
  *param_1 = *param_1 | bVar3;
  iVar2 = *(int *)(in_EAX + 0x80);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 8) != 0)) {
    iVar2 = *(int *)(iVar2 + 8);
    uVar1 = *(undefined4 *)(in_EAX + 0xb8);
    *(undefined4 *)(iVar2 + 0x9c) = 2;
    *(undefined4 *)(iVar2 + 0x94) = uVar1;
    *(undefined1 *)(iVar2 + 0x91) = 1;
    *(undefined1 *)(iVar2 + 0xa0) = 1;
  }
  return;
}


