
/* ==== FUN_004b5440 @ 004b5440 ==== 
 * signature: undefined FUN_004b5440(void)
 * body: 004b5440-004b5458
 */

uint FUN_004b5440(uint *param_1,uint *param_2)

{
  if (*param_1 < *param_2) {
    return 0xffffffff;
  }
  return (uint)(*param_2 < *param_1);
}


