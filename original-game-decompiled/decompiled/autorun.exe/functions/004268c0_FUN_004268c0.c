
/* ==== FUN_004268c0 @ 004268c0 ==== 
 * signature: undefined4 __register FUN_004268c0(int * param_1)
 * body: 004268c0-004268eb
 */

undefined4 FUN_004268c0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1[0x24] != 0) {
    iVar1 = (**(code **)(*param_1 + 0x54))();
    uVar2 = FUN_00402ed8((int *)param_1[0x24],iVar1);
    if ((char)uVar2 != '\0') {
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return 0;
}


