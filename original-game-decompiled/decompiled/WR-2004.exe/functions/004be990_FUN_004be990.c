
/* ==== FUN_004be990 @ 004be990 ==== 
 * signature: undefined FUN_004be990(void)
 * body: 004be990-004bea70
 */

void __thiscall FUN_004be990(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint unaff_ESI;
  int *piVar3;
  undefined1 local_8 [4];
  int iStack_4;
  
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(local_8);
  piVar3 = (int *)(param_1 + 8);
  FUN_00479a20(*(undefined4 *)(param_1 + 8),(uint)*(ushort *)(param_1 + 0xe) << 2);
  uVar1 = 4;
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *piVar3 = 0;
  iVar2 = FUN_00479990(0x10,&stack0xfffffff4);
  if ((iVar2 != 0) && (unaff_ESI != 0x10)) {
    uVar1 = (undefined2)(unaff_ESI >> 2);
  }
  FUN_004796b0(*piVar3,*piVar3 + (uint)*(ushort *)(param_1 + 0xc) * 4,iVar2);
  FUN_00479a20(*piVar3,(uint)*(ushort *)(param_1 + 0xe) << 2);
  *piVar3 = iVar2;
  *(undefined2 *)(param_1 + 0xe) = uVar1;
  FUN_0047a6b0(*piVar3,4,&stack0xfffffff4);
  (**(code **)(**(int **)(iStack_4 + 0x48) + 8))(*piVar3,0x10);
  return;
}


