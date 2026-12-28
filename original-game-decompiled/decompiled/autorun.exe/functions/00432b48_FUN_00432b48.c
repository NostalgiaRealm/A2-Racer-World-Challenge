
/* ==== FUN_00432b48 @ 00432b48 ==== 
 * signature: undefined4 __register FUN_00432b48(int param_1)
 * body: 00432b48-00432b6e
 */

undefined4 FUN_00432b48(int param_1)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_004143dc();
  if ((cVar2 != '\0') &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0x80),
     iVar1 == *(int *)(*(int *)(param_1 + 0x10) + 0x30))) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return 0;
}


