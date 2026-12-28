
/* ==== FUN_004034d1 @ 004034d1 ==== 
 * signature: undefined4 __register FUN_004034d1(void)
 * body: 004034d1-004034d3
 */

undefined4 FUN_004034d1(void)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 *in_stack_00000014;
  int in_stack_00000030;
  
  *(undefined4 *)(in_stack_00000030 + 4) = 0x40351f;
  piVar3 = FUN_00405fd4();
  piVar2 = (int *)*piVar3;
  *piVar3 = *piVar2;
  piVar3 = (int *)piVar2[3];
  puVar1 = (uint *)(piVar3 + 1);
  *puVar1 = *puVar1 & 0xfffffffd;
  if (*piVar3 != 0xeedfade) {
    FUN_00402d60((int *)piVar2[2]);
    FUN_004030d0();
  }
  *in_stack_00000014 = *(undefined4 *)*in_FS_OFFSET;
  return 1;
}


