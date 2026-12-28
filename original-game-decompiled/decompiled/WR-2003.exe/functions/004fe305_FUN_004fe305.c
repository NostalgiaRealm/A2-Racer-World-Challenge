
/* ==== FUN_004fe305 @ 004fe305 ==== 
 * signature: undefined FUN_004fe305(void)
 * body: 004fe305-004fe307
 */

/* WARNING: Instruction at (ram,0x004fe31e) overlaps instruction at (ram,0x004fe31b)
    */
/* WARNING: Removing unreachable block (ram,0x004fe317) */
/* WARNING: Removing unreachable block (ram,0x004fe313) */
/* WARNING: Removing unreachable block (ram,0x004fe366) */
/* WARNING: Removing unreachable block (ram,0x004fe320) */
/* WARNING: Removing unreachable block (ram,0x004fe368) */
/* WARNING: Removing unreachable block (ram,0x004fe31b) */
/* WARNING: Removing unreachable block (ram,0x004fe324) */

undefined4 __thiscall FUN_004fe305(int param_1,uint param_2)

{
  undefined4 in_EAX;
  undefined4 uVar1;
  
  if (param_1 == 1) {
    param_2 = CONCAT22((short)((uint)in_EAX >> 0x10),
                       CONCAT11((char)((uint)in_EAX >> 8) + (char)param_1,(char)in_EAX)) &
              0xffffff04;
  }
  uVar1 = FUN_00559a4b(param_2);
  return uVar1;
}


