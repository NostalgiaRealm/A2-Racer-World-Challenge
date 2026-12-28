
/* ==== FUN_004054e2 @ 004054e2 ==== 
 * signature: undefined FUN_004054e2(void)
 * body: 004054e2-004054e3
 */

int __fastcall FUN_004054e2(int param_1,byte param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_EAX;
  char cVar3;
  char *unaff_EBX;
  int iVar4;
  byte unaff_retaddr;
  
  uVar2 = *(undefined4 *)(in_EAX + 0x40);
  cVar3 = (char)((uint)param_1 >> 8);
  *unaff_EBX = *unaff_EBX + cVar3;
  unaff_EBX[0x50] = unaff_EBX[0x50] + (char)param_1;
  unaff_EBX[0x50] = unaff_EBX[0x50] + cVar3;
  *(char *)(in_EAX + -0x6f6f6f6d) = *(char *)(in_EAX + -0x6f6f6f6d) + (param_2 | (byte)uVar2);
  iVar4 = *(int *)(param_1 + 0x30);
  iVar1 = iVar4 + (uint)*(ushort *)(param_1 + 0x34) * 4;
  for (; iVar4 != iVar1; iVar4 = iVar4 + 4) {
    FUN_0053eb80();
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 0x30),(uint)*(ushort *)(param_1 + 0x36) << 2);
  *(undefined2 *)(param_1 + 0x34) = 0;
  *(undefined2 *)(param_1 + 0x36) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_004a47a0();
  if ((unaff_retaddr & 1) != 0) {
    FUN_00479b20(param_1);
  }
  return param_1;
}


