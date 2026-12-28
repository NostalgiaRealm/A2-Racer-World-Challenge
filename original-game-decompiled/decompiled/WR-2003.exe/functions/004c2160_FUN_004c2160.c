
/* ==== FUN_004c2160 @ 004c2160 ==== 
 * signature: undefined FUN_004c2160(void)
 * body: 004c2160-004c224c
 */

void __thiscall FUN_004c2160(int param_1,int param_2)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_8 [4];
  int iStack_4;
  
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(local_8);
  uVar1 = *(uint *)(param_1 + 8);
  piVar4 = (int *)(param_1 + 8);
  FUN_0047bb80(uVar1,(uint)*(ushort *)(param_1 + 0xe) << 2);
  uVar2 = 4;
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *piVar4 = 0;
  iVar3 = FUN_0047baf0(0x10,&stack0xfffffff4);
  if ((iVar3 != 0) && (uVar1 != 0x10)) {
    uVar2 = (undefined2)(uVar1 >> 2);
  }
  FUN_0054f320(*piVar4,*piVar4 + (uint)*(ushort *)(param_1 + 0xc) * 4,iVar3);
  FUN_0047bb80(*piVar4,(uint)*(ushort *)(param_1 + 0xe) << 2);
  *piVar4 = iVar3;
  *(undefined2 *)(param_1 + 0xe) = uVar2;
  FUN_004c2b50(*piVar4,4,&stack0xfffffff4);
  (**(code **)(**(int **)(iStack_4 + 0x48) + 8))(*piVar4,0x10);
  return;
}


